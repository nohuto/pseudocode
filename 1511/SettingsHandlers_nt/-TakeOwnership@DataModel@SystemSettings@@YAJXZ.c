/*
 * XREFs of ?TakeOwnership@DataModel@SystemSettings@@YAJXZ @ 0x1801B7D08
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B69A0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?AdminFlowSetRegValueDWord@DataModel@SystemSettings@@YAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x1801B50AC (-AdminFlowSetRegValueDWord@DataModel@SystemSettings@@YAJPEBGKW4FlightingAdminFlowFlags@@@Z.c)
 *     ?AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z @ 0x1801B51B0 (-AdminFlowSetRegValueString@DataModel@SystemSettings@@YAJPEBG0W4FlightingAdminFlowFlags@@@Z.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 *     ?IsFlightingOwner@CFlightingHandler@@SA_NPEA_N@Z @ 0x180263D74 (-IsFlightingOwner@CFlightingHandler@@SA_NPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::TakeOwnership(SystemSettings::DataModel *this)
{
  bool v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( CFlightingHandler::IsFlightingOwner(&v2) )
    return 0LL;
  if ( (int)SHRegGetDWORDW(
              -2147483646LL,
              L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
              L"EnablePreviewBuilds",
              &v3) >= 0 )
    return SystemSettings::DataModel::AdminFlowSetRegValueDWord((__int64)L"SetFlightsPreviewBuildsRegSet", v3, 16);
  return SystemSettings::DataModel::AdminFlowSetRegValueString(
           (__int64)L"SetFlightsPreviewBuildsRegSet",
           (__int64)L"##DELETE##",
           16);
}
