/*
 * XREFs of ?RuntimeClassInitialize@GhostDivider@@QEAAJPEAUIPriviledgedPositioner@@PEAUIApplicationView@@W4GhostDividerPlacement@@@Z @ 0x1803DD148
 * Callers:
 *     ??$MakeAndInitialize@VGhostDivider@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAW4GhostDividerPlacement@@@Details@WRL@Microsoft@@YAJPEAPEAVGhostDivider@@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@AEAW4GhostDividerPlacement@@@Z @ 0x1803DC9B8 (--$MakeAndInitialize@VGhostDivider@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUIApplicationView@@A.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x18005D72C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x1800688C4 (--4-$ComPtr@UIMultitaskingViewVisibilityServiceInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultit.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018EDB8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetPreviousWindow@GhostDivider@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1803DCCF4 (-GetPreviousWindow@GhostDivider@@AEAAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?RegisterWindowClass@GhostDivider@@AEAAXXZ @ 0x1803DD0D8 (-RegisterWindowClass@GhostDivider@@AEAAXXZ.c)
 */

__int64 __fastcall GhostDivider::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(CWin32ApplicationView *this, const struct _GUID *a2, void **a3),
        int a4)
{
  int ScaleFactorForMonitor; // eax
  unsigned int LastError; // edi
  __int64 v10; // rdx
  __int64 (__fastcall **v11)(CWin32ApplicationView *, const struct _GUID *, void **); // rax
  int v12; // edx
  unsigned int Color; // eax
  GhostDivider *v14; // rcx
  HWND PreviousWindow; // rdi
  GhostDivider *v16; // rcx
  HWND Window; // rax
  const char *v18; // r9
  HWND v19; // rbx
  int v20; // ecx
  int v21; // r8d
  int v22; // r9d
  int v23; // r8d
  int v24; // eax
  HRESULT v25; // eax
  __int64 v26; // rdx
  void *v27; // rdi
  __int64 v28; // rdi
  _QWORD *v29; // r15
  __int64 v30; // rdx
  int v31; // r8d
  __int64 v32; // rcx
  int v33; // r8d
  int cy; // [rsp+28h] [rbp-71h]
  IUnknown *punk; // [rsp+60h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-31h] BYREF
  __int64 v38; // [rsp+70h] [rbp-29h]
  __int64 v39; // [rsp+78h] [rbp-21h] BYREF
  int Y[4]; // [rsp+80h] [rbp-19h] BYREF
  _DWORD v41[4]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v42; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  ScaleFactorForMonitor = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **), IUnknown **))(*a3)[7])(
                            a3,
                            &punk);
  LastError = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 56LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor);
    goto LABEL_29;
  }
  *(_OWORD *)Y = 0LL;
  ScaleFactorForMonitor = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[3].Release)(punk, Y);
  LastError = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 59LL;
    goto LABEL_11;
  }
  v11 = *a3;
  v42 = 0LL;
  ScaleFactorForMonitor = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, const struct _GUID *, void **), __int128 *))v11[13])(
                            a3,
                            &v42);
  LastError = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 62LL;
    goto LABEL_11;
  }
  ScaleFactorForMonitor = ((__int64 (__fastcall *)(IUnknown *, __int64 *))punk->__vftable[1].Release)(punk, &v39);
  LastError = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 65LL;
    goto LABEL_11;
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v39, a1 + 64);
  LastError = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 66LL;
    goto LABEL_11;
  }
  v12 = 16 * *(_DWORD *)(a1 + 64) / 100;
  *(_DWORD *)(a1 + 80) = Y[3] - Y[1];
  *(_DWORD *)(a1 + 76) = v12;
  Color = CImmersiveColor::GetColor(0x491u);
  *(_DWORD *)(a1 + 88) = Color;
  *(_BYTE *)(a1 + 91) = 0;
  *(double *)(a1 + 96) = (float)((float)HIBYTE(Color) / 255.0);
  PreviousWindow = GhostDivider::GetPreviousWindow(v14, a3);
  GhostDivider::RegisterWindowClass(v16);
  Window = CreateWindowExW(
             0x82800A0u,
             L"GhostDivider",
             &pszDefault,
             0x80000000,
             0,
             0,
             0,
             0,
             0LL,
             0LL,
             (HINSTANCE)&_ImageBase,
             (LPVOID)a1);
  v19 = Window;
  if ( !Window )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x5B,
                  (__int64)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
                  v18);
    goto LABEL_27;
  }
  SetLayeredWindowAttributes(Window, 0, 0xFFu, 2u);
  v20 = *(_DWORD *)(a1 + 76);
  v21 = v42;
  if ( a4 )
    v21 = DWORD2(v42);
  v22 = Y[1];
  v23 = v21 - *(_DWORD *)(a1 + 76) / 2;
  cy = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 68) = v23;
  *(_DWORD *)(a1 + 72) = v22;
  SetWindowPos(v19, 0LL, v23, v22, v20, cy, 0x54u);
  v24 = (*(__int64 (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)a2 + 40LL))(a2, v19, PreviousWindow);
  LastError = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_27;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v25 = IUnknown_QueryService(
          punk,
          (const GUID *const)&SID_SwitchThumbnailDeviceManager,
          &GUID_00af9226_143e_415f_88ef_d9126949e967,
          &ppvOut);
  LastError = v25;
  if ( v25 >= 0 )
  {
    v27 = ppvOut;
    Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((__int64 *)(a1 + 48));
    v25 = (*(__int64 (__fastcall **)(void *, HWND, __int64, __int64))(*(_QWORD *)v27 + 56LL))(v27, v19, 1LL, a1 + 48);
    LastError = v25;
    if ( v25 >= 0 )
    {
      v28 = *(_QWORD *)(a1 + 48);
      v29 = (_QWORD *)(a1 + 56);
      v38 = 0x100000001LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 56));
      v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, GUID *, __int64))(*(_QWORD *)v28 + 96LL))(
              v28,
              0LL,
              *(unsigned int *)(a1 + 88),
              v38,
              &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
              a1 + 56);
      LastError = v25;
      if ( v25 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v29 + 32LL))(*v29, v30, 0LL, 0LL);
        v31 = *(_DWORD *)(a1 + 76);
        v32 = *v29;
        v38 = 0LL;
        v41[2] = v31;
        v33 = *(_DWORD *)(a1 + 80);
        v41[0] = 0;
        v41[3] = v33;
        v41[1] = 0;
        (*(void (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v32 + 24LL))(v32, v41, 0LL, 0LL);
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityServiceInternal>::operator=((__int64 *)(a1 + 32), a2);
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 40), (__int64)a3);
        LastError = 0;
        goto LABEL_26;
      }
      v26 = 106LL;
    }
    else
    {
      v26 = 104LL;
    }
  }
  else
  {
    v26 = 103LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (__int64)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp",
    (const char *)(unsigned int)v25);
LABEL_26:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
LABEL_27:
  if ( v19 )
    DestroyWindow(v19);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return LastError;
}
