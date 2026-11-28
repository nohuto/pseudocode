/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIModeWithDesktopSwitch@@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x18058A4A0
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x18058A56C (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_18058A56C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CLauncherUIModeWithDesktopSwitch@@QEAA@XZ @ 0x18058A698 (--0CLauncherUIModeWithDesktopSwitch@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
        CLauncherUIModeWithDesktopSwitch **a1,
        _DWORD *a2,
        int *a3,
        __int64 *a4)
{
  unsigned int v4; // edi
  void *v9; // rax
  CLauncherUIModeWithDesktopSwitch *v10; // rbx
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // rcx
  CLauncherUIModeWithDesktopSwitch *v15; // [rsp+20h] [rbp-28h] BYREF
  void *v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v15 = 0LL;
  v9 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v9;
  if ( v9 )
  {
    v10 = CLauncherUIModeWithDesktopSwitch::CLauncherUIModeWithDesktopSwitch((CLauncherUIModeWithDesktopSwitch *)v9);
    v11 = *a4;
    v12 = *a3;
    *((_DWORD *)v10 + 31) = *a2;
    v13 = *(_QWORD *)v10;
    v15 = v10;
    *((_DWORD *)v10 + 30) = v12;
    v16 = 0LL;
    (*(void (__fastcall **)(CLauncherUIModeWithDesktopSwitch *, __int64))(v13 + 24))(v10, v11);
    (*(void (__fastcall **)(CLauncherUIModeWithDesktopSwitch *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v4;
}
