/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@$$QEAPEAUIUnknown@@@Z @ 0x18054019C
 * Callers:
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x180542FF4 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x180010748 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x180080A00 (--0CLauncherUIMode@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DBF98 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@CLauncherUIMode@@QEAAJW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x180541674 (-RuntimeClassInitialize@CLauncherUIMode@@QEAAJW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS,IUnknown *>(
        volatile signed __int32 **a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 *a4)
{
  CLauncherUIMode *v8; // rax
  int v9; // edi
  CLauncherUIMode *v10; // rax
  __int64 v11; // r9
  volatile signed __int32 *v12; // rbx
  volatile signed __int32 *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v8 = (CLauncherUIMode *)operator new((DirectUI *)0xA8, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CLauncherUIMode::CLauncherUIMode(v8);
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach(&v14, (__int64)v10);
    v11 = *a4;
    v12 = v14;
    v9 = CLauncherUIMode::RuntimeClassInitialize(v14, *a2, *a3, v11);
    if ( v9 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v14);
  return (unsigned int)v9;
}
