/*
 * XREFs of ?IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801B73C8
 * Callers:
 *     ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x1801B2598 (-_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4Flightin.c)
 *     ?_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlowFlags@@@Z @ 0x1801BB268 (-_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlo.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::IsInternetConnected(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this)
{
  FARPROC ProcAddress; // rsi
  HMODULE Library; // rax
  HMODULE v3; // rbx
  bool v4; // di

  ProcAddress = 0LL;
  Library = LoadLibraryExW(L"connect.dll", 0LL, 0x800u);
  v3 = Library;
  if ( Library )
    ProcAddress = GetProcAddress(Library, "IsInternetConnected");
  v4 = 0;
  if ( ProcAddress )
    v4 = ((unsigned int (__fastcall *)(FARPROC))ProcAddress)(ProcAddress) == 0;
  if ( v3 )
    FreeLibrary(v3);
  return v4;
}
