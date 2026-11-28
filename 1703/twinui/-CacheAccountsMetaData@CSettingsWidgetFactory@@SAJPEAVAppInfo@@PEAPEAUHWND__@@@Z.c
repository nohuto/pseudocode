/*
 * XREFs of ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1803E8E34
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1803E61AC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18018777C (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803E8D20 (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::CacheAccountsMetaData(AppInfo *pAppInfo, HWND__ **phwndWAB)
{
  int Error; // esi
  HWND Ancestor; // rax
  DWORD TickCount; // r12d
  char *v7; // rbx
  char *EventW; // rax
  void *v9; // r15
  unsigned __int8 *v10; // rax
  char *obj; // rdi
  HANDLE CurrentProcess; // rax
  unsigned int v13; // eax
  DWORD v14; // eax
  CImmersiveDebuggerAwareRPCTimeout rpcTimeout; // [rsp+40h] [rbp-20h] BYREF
  int bCompleted; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAccountsSettings> spImmersiveAccountsSettings; // [rsp+A8h] [rbp+48h] BYREF
  void *hEventApp; // [rsp+B0h] [rbp+50h] BYREF
  CAutoHandle<void *> shProcess; // [rsp+B8h] [rbp+58h] BYREF

  Error = 0;
  *phwndWAB = 0LL;
  if ( pAppInfo->_context == SettingsContext_ImmersiveApplication )
  {
    Ancestor = GetAncestor(pAppInfo->_hWndSource, 2u);
    *(_QWORD *)&rpcTimeout._hrCancelEnabled = 0LL;
    *(_QWORD *)&rpcTimeout._dwThreadId = Ancestor;
    EnumWindows(CheckForWABWindows, (LPARAM)&rpcTimeout);
    if ( *(_QWORD *)&rpcTimeout._hrCancelEnabled )
    {
      *phwndWAB = *(HWND__ **)&rpcTimeout._hrCancelEnabled;
      return (unsigned int)Error;
    }
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
      &rpcTimeout,
      pAppInfo->_spszPackageMoniker._pszStringData,
      0x3A98u);
    spImmersiveAccountsSettings.ptr_ = 0LL;
    TickCount = GetTickCount();
    Error = QueryWindowService(
              pAppInfo->_hWndSource,
              &IID_IImmersiveAccountsSettings,
              &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
              &spImmersiveAccountsSettings);
    if ( Error < 0 )
      goto LABEL_27;
    hEventApp = (void *)-1LL;
    v7 = 0LL;
    EventW = (char *)CreateEventW(0LL, 0, 0, 0LL);
    v9 = EventW;
    if ( EventW )
    {
      v7 = EventW;
      GetWindowThreadProcessId(pAppInfo->_hWndSource, (LPDWORD)&bCompleted);
      v10 = (unsigned __int8 *)OpenProcess(0x40u, 0, bCompleted);
      CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v10);
      obj = (char *)shProcess._obj;
      if ( shProcess._obj )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, v9, obj, &hEventApp, 2u, 0, 0) )
        Error = ResultFromKnownLastError();
      if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(obj);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 )
    {
      Error = spImmersiveAccountsSettings.ptr_->RequestSettings(
                spImmersiveAccountsSettings.ptr_,
                (unsigned int)hEventApp,
                &bCompleted);
      CBaseRPCTimeout::Disarm(&rpcTimeout);
      if ( !bCompleted )
      {
        v13 = GetTickCount() - TickCount;
        if ( Error >= 0 )
        {
          if ( v13 >= 0x3A98 )
            goto LABEL_24;
          v14 = WaitForSingleObject(v7, 15000 - v13);
          switch ( v14 )
          {
            case 0u:
              break;
            case 0x80u:
              Error = -2147024161;
              break;
            case 0x102u:
LABEL_24:
              Error = -2147023436;
              break;
            case 0xFFFFFFFF:
              Error = ResultFromKnownLastError();
              break;
            default:
              Error = -2147418113;
              break;
          }
        }
      }
    }
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spImmersiveAccountsSettings);
    CBaseRPCTimeout::Disarm(&rpcTimeout);
  }
  return (unsigned int)Error;
}
