/*
 * XREFs of ?IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801E25A0
 * Callers:
 *     ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingTelemetryFlags@@@Z @ 0x1801DEA80 (-_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4Flightin.c)
 *     ?_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingTelemetryFlags@@@Z @ 0x1801E6604 (-_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingTelemetr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::IsInternetConnected(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this)
{
  unsigned int (*ProcAddress)(void); // rsi
  HMODULE Library; // rax
  HMODULE v3; // rbx
  bool v4; // di

  ProcAddress = 0LL;
  Library = LoadLibraryExW(L"connect.dll", 0LL, 0x800u);
  v3 = Library;
  if ( Library )
    ProcAddress = (unsigned int (*)(void))GetProcAddress(Library, "IsInternetConnected");
  v4 = 0;
  if ( ProcAddress )
    v4 = ProcAddress() == 0;
  if ( v3 )
    FreeLibrary(v3);
  return v4;
}
