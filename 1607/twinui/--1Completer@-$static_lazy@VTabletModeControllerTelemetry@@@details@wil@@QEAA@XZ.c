/*
 * XREFs of ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18003BD4C
 * Callers:
 *     ?Instance@EdgeTelemetry@@KAPEAV1@XZ @ 0x18000B058 (-Instance@EdgeTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@CSnapComponentTelemetry@@KAPEAV1@XZ @ 0x18003C03C (-Instance@CSnapComponentTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@TabletModeTelemetry@@KAPEAV1@XZ @ 0x1800416AC (-Instance@TabletModeTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x18013BF0C (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ @ 0x18018AF24 (-Instance@TabletModeControllerTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@ShellPositionerTelemetry@@KAPEAV1@XZ @ 0x1801932FC (-Instance@ShellPositionerTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@EnterpriseChromeTelemetry@EnterpriseChrome@@KAPEAV12@XZ @ 0x180356584 (-Instance@EnterpriseChromeTelemetry@EnterpriseChrome@@KAPEAV12@XZ.c)
 *     ?Instance@TouchPadGestureTelemetryImpl@@KAPEAV1@XZ @ 0x18053ECEC (-Instance@TouchPadGestureTelemetryImpl@@KAPEAV1@XZ.c)
 *     ?Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ @ 0x18059CCD4 (-Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

BOOL __fastcall wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)WindowManagementLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
