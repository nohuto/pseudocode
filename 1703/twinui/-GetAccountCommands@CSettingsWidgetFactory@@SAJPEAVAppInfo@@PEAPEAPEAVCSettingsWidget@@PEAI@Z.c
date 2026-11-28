/*
 * XREFs of ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803E91C4
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803E61AC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803E8D20 (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1803EB61C (-CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountCommands(
        AppInfo *pAppInfo,
        CSettingsWidget ***prgWidgets,
        unsigned int *pcWidgets)
{
  unsigned int v3; // edi
  unsigned int v7; // esi
  int v8; // ebx
  CSettingsWidget **v9; // r14
  HWND__ *hWndSource; // rcx
  unsigned __int64 v11; // rcx
  HWND__ *v12; // rcx
  __int64 v13; // rcx
  wchar_t **obj; // rcx
  CSettingsWidget *pSettingItemWidget; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCommandLabel; // [rsp+28h] [rbp-38h] BYREF
  CImmersiveDebuggerAwareRPCTimeout rpcTimeout; // [rsp+40h] [rbp-20h] BYREF
  CSettingsWidget **cCommands; // [rsp+A8h] [rbp+48h] BYREF
  CCoTaskMemPtr<unsigned short *> sprgCommands; // [rsp+B0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAccountsSettings> spImmersiveAccountsSettings; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0;
  *prgWidgets = 0LL;
  *pcWidgets = 0;
  v7 = 0;
  cCommands = 0LL;
  if ( is_mul_ok(5uLL, 8uLL) )
  {
    v8 = CTCoAllocPolicy::Alloc((void *)5, 1, 0x28uLL, (void **)&cCommands);
    if ( v8 >= 0 )
    {
      v9 = cCommands;
      if ( pAppInfo->_context == SettingsContext_ImmersiveApplication )
      {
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
          sprgCommands._obj = 0LL;
          LODWORD(cCommands) = 0;
          v8 = spImmersiveAccountsSettings.ptr_->QueryCachedCommands(
                 spImmersiveAccountsSettings.ptr_,
                 (wchar_t ***)&sprgCommands,
                 (unsigned int *)&cCommands);
          CBaseRPCTimeout::Disarm(&rpcTimeout);
          if ( v8 >= 0 && (_DWORD)cCommands )
          {
            do
            {
              if ( v7 >= 5 )
                break;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                Template_z(v11, &Accounts_GetCommands_Info, sprgCommands._obj[v3]);
              spszCommandLabel._cchStringDataCapacity = -1LL;
              spszCommandLabel._cchStringData = -1LL;
              v12 = pAppInfo->_hWndSource;
              spszCommandLabel._pszStringData = sprgCommands._obj[v3];
              if ( CCommandItemWidget::CreateCommand(v12, v3, spszCommandLabel._pszStringData, &pSettingItemWidget) >= 0 )
              {
                v13 = v7++;
                v9[v13] = pSettingItemWidget;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCommandLabel);
              ++v3;
            }
            while ( v3 < (unsigned int)cCommands );
          }
          obj = sprgCommands._obj;
          sprgCommands._obj = 0LL;
          CoTaskMemFree(obj);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveAccountsSettings);
        CBaseRPCTimeout::Disarm(&rpcTimeout);
      }
      if ( v8 >= 0 )
      {
        *prgWidgets = v9;
        *pcWidgets = v7;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
