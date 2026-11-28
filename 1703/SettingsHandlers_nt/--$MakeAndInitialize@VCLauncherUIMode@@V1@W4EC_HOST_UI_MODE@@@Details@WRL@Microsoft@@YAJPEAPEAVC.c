/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1800FE6BC
 * Callers:
 *     ?ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z @ 0x1801022F0 (-ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z.c)
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180154A0C (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CLauncherUIMode@@QEAA@XZ @ 0x1800FFB7C (--0CLauncherUIMode@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
        CLauncherUIMode **a1,
        int *a2)
{
  unsigned int v2; // edi
  CLauncherUIMode *v5; // rax
  CLauncherUIMode *v6; // rax
  int v7; // ecx
  CLauncherUIMode *v8; // rbx
  CLauncherUIMode *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = (CLauncherUIMode *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CLauncherUIMode::CLauncherUIMode(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    *((_DWORD *)v6 + 31) = v7;
    *((_DWORD *)v6 + 30) = 0;
    (*(void (__fastcall **)(CLauncherUIMode *))(*(_QWORD *)v6 + 8LL))(v6);
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v2;
}
