/*
 * XREFs of ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803B4514
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803B0ACC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     McTemplateU0zz @ 0x1801C4A94 (McTemplateU0zz.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803B37A0 (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1803B474C (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1803B4918 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x1803B5588 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x1803B5B54 (-CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetCredentials(
        AppInfo *pAppInfo,
        CSettingsWidget ***prgWidgets,
        unsigned int *pcWidgets)
{
  CSettingsWidget ***v4; // rsi
  int v6; // ebx
  CSettingsWidget *v7; // rdi
  unsigned int v8; // r14d
  HWND__ *hWndSource; // rcx
  _MCGEN_TRACE_CONTEXT *v10; // rcx
  tagACCOUNT_SETTING *obj; // r15
  __int64 v12; // rsi
  tagACCOUNT_SETTING *v13; // rcx
  Microsoft::WRL::ComPtr<IImmersiveAccountsSettings> spImmersiveAccountsSettings; // [rsp+40h] [rbp-38h] BYREF
  CIconCache spIconCache; // [rsp+48h] [rbp-30h] BYREF
  CImmersiveDebuggerAwareRPCTimeout rpcTimeout; // [rsp+58h] [rbp-20h] BYREF
  unsigned int cCredentials; // [rsp+C0h] [rbp+48h] BYREF
  CSettingsWidget ***v19; // [rsp+C8h] [rbp+50h]
  CCoTaskMemPtr<tagACCOUNT_SETTING> sprgCredentials; // [rsp+D0h] [rbp+58h] BYREF
  CSettingsWidget *pCredentialWidget; // [rsp+D8h] [rbp+60h] BYREF

  v19 = prgWidgets;
  *prgWidgets = 0LL;
  v4 = prgWidgets;
  *pcWidgets = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  if ( pAppInfo->_context != SettingsContext_ImmersiveApplication )
    goto LABEL_20;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    &rpcTimeout,
    pAppInfo->_spszPackageMoniker._pszStringData,
    0xBB8u);
  hWndSource = pAppInfo->_hWndSource;
  spImmersiveAccountsSettings.ptr_ = 0LL;
  v6 = QueryWindowService(
         hWndSource,
         &IID_IImmersiveAccountsSettings,
         &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
         &spImmersiveAccountsSettings);
  if ( v6 >= 0 )
  {
    sprgCredentials._obj = 0LL;
    cCredentials = 0;
    v6 = spImmersiveAccountsSettings.ptr_->QueryCachedCredentials(
           spImmersiveAccountsSettings.ptr_,
           (tagACCOUNT_SETTING **)&sprgCredentials,
           &cCredentials);
    CBaseRPCTimeout::Disarm(&rpcTimeout);
    if ( v6 >= 0 )
    {
      spIconCache._pCache = 0LL;
      *(_QWORD *)&spIconCache._nMaxElements = 0LL;
      v6 = CIconCache::Initialize(&spIconCache, cCredentials);
      if ( v6 >= 0 )
      {
        pCredentialWidget = 0LL;
        if ( is_mul_ok(cCredentials, 8uLL) )
        {
          v6 = CTCoAllocPolicy::Alloc((void *)cCredentials, 1, 8LL * cCredentials, (void **)&pCredentialWidget);
          if ( v6 >= 0 && (obj = sprgCredentials._obj, v12 = 0LL, cCredentials) )
          {
            v7 = pCredentialWidget;
            do
            {
              if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0zz(
                  v10,
                  &Accounts_GetCredentialCommands_Info,
                  obj[v12].provider.pszLabel,
                  obj[v12].pszUserName);
              if ( CAccountItemWidget::CreateCredential(
                     pAppInfo,
                     &spIconCache,
                     v12,
                     obj[v12].type,
                     obj[v12].provider.pszLabel,
                     obj[v12].pszUserName,
                     &pCredentialWidget) >= 0 )
              {
                v10 = (_MCGEN_TRACE_CONTEXT *)v8++;
                v7[(_QWORD)v10].__vftable = (CSettingsWidget_vtbl *)pCredentialWidget;
              }
              v12 = (unsigned int)(v12 + 1);
            }
            while ( (unsigned int)v12 < cCredentials );
          }
          else
          {
            v7 = pCredentialWidget;
          }
        }
        else
        {
          v6 = -2147024362;
        }
      }
      CIconCache::Clear(&spIconCache);
      v4 = v19;
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers(sprgCredentials._obj, cCredentials);
    v13 = sprgCredentials._obj;
    sprgCredentials._obj = 0LL;
    CoTaskMemFree(v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveAccountsSettings);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
  if ( v6 >= 0 )
  {
LABEL_20:
    *v4 = (CSettingsWidget **)v7;
    *pcWidgets = v8;
  }
  return (unsigned int)v6;
}
