/*
 * XREFs of ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x180339658
 * Callers:
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1803364B8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802C7424 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_ea_1802C7424.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804004D4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CExecuteItemFromImmersiveApp::SetSiteForImmersive(__int64 a1)
{
  int v2; // esi
  void (__fastcall ***v3)(_QWORD, GUID *, __int64); // rbx
  int v5[6]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  void (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // [rsp+50h] [rbp+18h] BYREF

  v5[0] = 0;
  v7 = 0LL;
  v6 = 1;
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         (__int64 *)&v7,
         &v6,
         v5);
  if ( v2 >= 0 )
  {
    ((void (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD))(*v7)[3])(v7, 0LL);
    if ( v7 )
      v3 = (void (__fastcall ***)(_QWORD, GUID *, __int64))(v7 + 4);
    else
      v3 = 0LL;
    SafeRelease<IShellItemArray>(a1 + 176);
    if ( v3 )
      (**v3)(v3, &GUID_00000000_0000_0000_c000_000000000046, a1 + 176);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v2;
}
