/*
 * XREFs of ??1Completer@?$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ @ 0x1801B01D0
 * Callers:
 *     ??$?0$$$V@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801B2730 (--$-0$$$V@FlightSettingsPageActivity@FlightSettingsTelemetryClass@@AEAA@U-$integral_constant@D$0.c)
 *     ??0FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ @ 0x1801B4504 (--0FlightSettingsPageActivity@FlightSettingsTelemetryClass@@QEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x1801B1108 (-Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<FlightSettingsTelemetryClass>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)FlightSettingsTelemetryProvider::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
