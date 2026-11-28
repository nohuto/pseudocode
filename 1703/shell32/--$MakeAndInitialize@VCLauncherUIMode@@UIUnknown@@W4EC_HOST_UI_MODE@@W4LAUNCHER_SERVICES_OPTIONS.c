/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802B8330
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802B83C8 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_1802B83C8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x1801BDD80 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3)
{
  CLauncherUIMode *v6; // rax
  CLauncherUIMode *v7; // rax
  __int64 v8; // rcx
  int v9; // edx
  unsigned int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v6 = (CLauncherUIMode *)operator new((DirectUI *)0xA8, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    v7 = CLauncherUIMode::CLauncherUIMode(v6);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v12, v7);
    v8 = v12;
    v9 = *a3;
    *(_DWORD *)(v12 + 124) = *a2;
    *(_DWORD *)(v8 + 120) = v9;
    v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v8)(
            v8,
            &GUID_00000000_0000_0000_c000_000000000046,
            a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v10;
}
