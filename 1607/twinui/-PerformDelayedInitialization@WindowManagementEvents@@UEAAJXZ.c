/*
 * XREFs of ?PerformDelayedInitialization@WindowManagementEvents@@UEAAJXZ @ 0x1800FF070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitializeTrustedComponentForegroundControl@CApplicationManager@@UEAAJAEBU_GUID@@@Z @ 0x18007B5C0 (-InitializeTrustedComponentForegroundControl@CApplicationManager@@UEAAJAEBU_GUID@@@Z.c)
 *     ?RegisterForWindowArrangementCallout@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@H@Z @ 0x1800CD6E0 (-RegisterForWindowArrangementCallout@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@H@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::PerformDelayedInitialization(IUnknown **this)
{
  HRESULT v2; // eax
  unsigned int LastError; // edi
  __int64 (__fastcall *v4)(CApplicationManager *, const struct _GUID *); // rax
  int v5; // eax
  HWND Window; // rbx
  const char *v7; // r9
  HWND v8; // rdx
  __int64 (__fastcall *v9)(CTrustedComponentForegroundControl *, HWND, int); // rax
  int v10; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // [rsp+28h] [rbp-39h]
  int v15; // [rsp+28h] [rbp-39h]
  WNDCLASSEXW v16; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  void *ppvOut; // [rsp+C8h] [rbp+67h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *(this - 1),
         &IID_IRequestTrustedComponentForegroundControlInitialization,
         &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
         &ppvOut);
  LastError = v2;
  if ( v2 < 0 )
  {
    v12 = (unsigned int)v2;
    v13 = 101LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)v12,
      v14);
    goto LABEL_12;
  }
  v4 = *(__int64 (__fastcall **)(CApplicationManager *, const struct _GUID *))(*(_QWORD *)ppvOut + 24LL);
  if ( v4 == CApplicationManager::InitializeTrustedComponentForegroundControl )
    v5 = CApplicationManager::InitializeTrustedComponentForegroundControl(
           (CApplicationManager *)ppvOut,
           &CLSID_WindowManagementEvents);
  else
    v5 = v4((CApplicationManager *)ppvOut, &CLSID_WindowManagementEvents);
  LastError = v5;
  if ( v5 < 0 )
  {
    v12 = (unsigned int)v5;
    v13 = 103LL;
    goto LABEL_17;
  }
  v16.cbSize = 80;
  memset_0(&v16.style, 0, 0x4CuLL);
  v16.cbWndExtra = 8;
  v16.lpfnWndProc = (WNDPROC)CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase;
  v16.hInstance = (HINSTANCE)&_ImageBase;
  v16.lpszClassName = L"WindowManagementEvents";
  RegisterClassExW(&v16);
  Window = CreateWindowExW(
             0x8200000u,
             L"WindowManagementEvents",
             &pszDefault,
             0x80000000,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             (HINSTANCE)&_ImageBase,
             this - 2);
  if ( Window )
  {
    v8 = (HWND)this[10];
    v9 = *(__int64 (__fastcall **)(CTrustedComponentForegroundControl *, HWND, int))(*(_QWORD *)WindowManagementEvents::s_foregroundControl
                                                                                   + 56LL);
    if ( v9 == CTrustedComponentForegroundControl::RegisterForWindowArrangementCallout )
      v10 = CTrustedComponentForegroundControl::RegisterForWindowArrangementCallout(
              WindowManagementEvents::s_foregroundControl,
              v8,
              1);
    else
      v10 = v9(WindowManagementEvents::s_foregroundControl, v8, 1);
    LastError = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x80,
        (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
        (const char *)(unsigned int)v10,
        v15);
    }
    else
    {
      Window = 0LL;
      LastError = 0;
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x7D,
                  (__int64)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
                  v7);
  }
  if ( Window )
    DestroyWindow(Window);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return LastError;
}
