/*
 * XREFs of ?Invoke@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18002EC70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18008C5AC (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::Invoke(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *this,
        HWND a2)
{
  LPVOID *ppv; // rax
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  HRESULT v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  IUnknown *pUnk; // [rsp+60h] [rbp+18h] BYREF

  pUnk = 0LL;
  ppv = (LPVOID *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&pUnk);
  Instance = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x800004u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    v6 = CoAllowSetForegroundWindow(pUnk, 0LL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        187LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.h",
        (const char *)(unsigned int)v6);
    Instance = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, const wchar_t *, _QWORD))pUnk->__vftable[1].QueryInterface)(
                 pUnk,
                 L"Microsoft.NetworkAndSharingCenter",
                 L"Advanced",
                 0LL);
    v4 = Instance;
    if ( Instance >= 0 )
    {
      v4 = 0;
      goto LABEL_9;
    }
    v5 = 188LL;
  }
  else
  {
    v5 = 181LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.h",
    (const char *)(unsigned int)Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return v4;
}
