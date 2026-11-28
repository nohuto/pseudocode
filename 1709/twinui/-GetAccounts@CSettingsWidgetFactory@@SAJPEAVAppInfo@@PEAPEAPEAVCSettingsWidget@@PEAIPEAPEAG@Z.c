/*
 * XREFs of ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803B40B0
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803B0ACC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     McTemplateU0zz @ 0x1801C4A94 (McTemplateU0zz.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803B37A0 (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1803B474C (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1803B4918 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x1803B5588 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x1803B58D8 (-CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4A.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccounts(
        AppInfo *pAppInfo,
        CSettingsWidget ***prgWidgets,
        unsigned int *pcWidgets,
        wchar_t **ppszDescription)
{
  unsigned int *v6; // rsi
  CSettingsWidget ***v7; // r14
  int v8; // ebx
  CSettingsWidget *v9; // rdi
  bool v10; // zf
  unsigned int v11; // r15d
  wchar_t *pszStringData; // rax
  HWND__ *hWndSource; // rcx
  IImmersiveAccountsSettings *ptr; // rbx
  unsigned int v15; // esi
  _MCGEN_TRACE_CONTEXT *v16; // rcx
  tagACCOUNT_SETTING *obj; // r14
  tagACCOUNT_SETTING *v18; // rcx
  CSettingsWidget *pAccountItemWidget; // [rsp+50h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAccountsSettings> spImmersiveAccountsSettings; // [rsp+58h] [rbp-31h] BYREF
  CIconCache spIconCache; // [rsp+60h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDescription; // [rsp+70h] [rbp-19h] BYREF
  CImmersiveDebuggerAwareRPCTimeout rpcTimeout; // [rsp+88h] [rbp-1h] BYREF
  unsigned int cAccounts; // [rsp+F0h] [rbp+67h] BYREF
  CSettingsWidget ***v26; // [rsp+F8h] [rbp+6Fh]
  unsigned int *v27; // [rsp+100h] [rbp+77h]
  CCoTaskMemPtr<tagACCOUNT_SETTING> sprgAccounts; // [rsp+108h] [rbp+7Fh] BYREF

  v27 = pcWidgets;
  v26 = prgWidgets;
  v6 = pcWidgets;
  *prgWidgets = 0LL;
  v7 = prgWidgets;
  *pcWidgets = 0;
  v8 = 0;
  *ppszDescription = 0LL;
  v9 = 0LL;
  v10 = pAppInfo->_context == SettingsContext_ImmersiveApplication;
  v11 = 0;
  pszStringData = 0LL;
  memset(&spszDescription, 0, sizeof(spszDescription));
  if ( !v10 )
    goto LABEL_21;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    &rpcTimeout,
    pAppInfo->_spszPackageMoniker._pszStringData,
    0xBB8u);
  hWndSource = pAppInfo->_hWndSource;
  spImmersiveAccountsSettings.ptr_ = 0LL;
  v8 = QueryWindowService(
         hWndSource,
         &IID_IImmersiveAccountsSettings,
         &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
         &spImmersiveAccountsSettings);
  if ( v8 >= 0 )
  {
    sprgAccounts._obj = 0LL;
    cAccounts = 0;
    ptr = spImmersiveAccountsSettings.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDescription);
    spszDescription._cchStringData = -1LL;
    spszDescription._cchStringDataCapacity = -1LL;
    v8 = ptr->QueryCachedAccounts(ptr, &sprgAccounts._obj, &cAccounts, &spszDescription._pszStringData);
    CBaseRPCTimeout::Disarm(&rpcTimeout);
    if ( v8 >= 0 )
    {
      v15 = 0;
      spIconCache._pCache = 0LL;
      *(_QWORD *)&spIconCache._nMaxElements = 0LL;
      v8 = CIconCache::Initialize(&spIconCache, cAccounts);
      if ( v8 >= 0 )
      {
        pAccountItemWidget = 0LL;
        if ( is_mul_ok(cAccounts, 8uLL) )
        {
          v8 = CTCoAllocPolicy::Alloc((void *)cAccounts, 1, 8LL * cAccounts, (void **)&pAccountItemWidget);
          if ( v8 >= 0 && (obj = sprgAccounts._obj, cAccounts) )
          {
            v9 = pAccountItemWidget;
            do
            {
              if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0zz(v16, &Accounts_GetAccountCommands_Info, obj[v15].provider.pszLabel, obj[v15].pszUserName);
              if ( CAccountItemWidget::CreateAccount(
                     pAppInfo,
                     &spIconCache,
                     v15,
                     obj[v15].provider.pszLabel,
                     obj[v15].provider.pszIconPath,
                     obj[v15].pszUserName,
                     obj[v15].state,
                     obj[v15].actions,
                     &pAccountItemWidget) >= 0 )
              {
                v16 = (_MCGEN_TRACE_CONTEXT *)v11++;
                v9[(_QWORD)v16].__vftable = (CSettingsWidget_vtbl *)pAccountItemWidget;
              }
              ++v15;
            }
            while ( v15 < cAccounts );
          }
          else
          {
            v9 = pAccountItemWidget;
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
      CIconCache::Clear(&spIconCache);
      v6 = v27;
      v7 = v26;
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers(sprgAccounts._obj, cAccounts);
    v18 = sprgAccounts._obj;
    sprgAccounts._obj = 0LL;
    CoTaskMemFree(v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveAccountsSettings);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
  if ( v8 >= 0 )
  {
    pszStringData = spszDescription._pszStringData;
LABEL_21:
    *v7 = (CSettingsWidget **)v9;
    *v6 = v11;
    *ppszDescription = pszStringData;
    memset(&spszDescription, 0, sizeof(spszDescription));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDescription);
  return (unsigned int)v8;
}
