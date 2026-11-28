/*
 * XREFs of ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801DFDF4
 * Callers:
 *     ??$AeroSnapSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801DE9A8 (--$AeroSnapSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$JointResizeSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801DEA80 (--$JointResizeSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapAssistSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801DEB58 (--$SnapAssistSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapFillSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x1801DEC30 (--$SnapFillSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$AltTabFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z @ 0x1801DFB94 (--$AltTabFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z.c)
 *     ??$TaskbarFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z @ 0x1801DFC6C (--$TaskbarFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1801DFAAC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 */

BOOL __fastcall wil::details::static_lazy<VirtualDesktopsSettingsTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)wil::details::static_lazy<WindowManagementLogging>::get(
                                  a1,
                                  (void (__cdecl *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)
                      + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
