/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802ED25C
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802ED304 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_1802ED304.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x180010748 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x180080A00 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DBF98 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
        _QWORD *a1,
        int *a2,
        int *a3)
{
  CLauncherUIMode *v6; // rax
  CLauncherUIMode *v7; // rax
  int v8; // ecx
  int v9; // eax
  volatile signed __int32 *v10; // rbx
  unsigned int v11; // ebx
  volatile signed __int32 *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = (CLauncherUIMode *)operator new((DirectUI *)0xA8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CLauncherUIMode::CLauncherUIMode(v6);
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach(&v13, (__int64)v7);
    v8 = *a3;
    v9 = *a2;
    v10 = v13;
    *((_DWORD *)v13 + 30) = v8;
    *((_DWORD *)v10 + 31) = v9;
    v11 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, GUID *, _QWORD *))v10)(
            v10,
            &GUID_00000000_0000_0000_c000_000000000046,
            a1);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v13);
  return v11;
}
