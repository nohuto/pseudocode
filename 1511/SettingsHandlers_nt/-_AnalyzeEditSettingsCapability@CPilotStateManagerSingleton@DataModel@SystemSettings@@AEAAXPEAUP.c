/*
 * XREFs of ?_AnalyzeEditSettingsCapability@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXPEAUPILOT_INFO@23@@Z @ 0x1801B82CC
 * Callers:
 *     ?CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4PilotErrorState@@W4FlightingcontrollableState@@_N@Z @ 0x1801B56B8 (-CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4P.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 *     ?IsFlightingOwner@CFlightingHandler@@SA_NPEA_N@Z @ 0x180263D74 (-IsFlightingOwner@CFlightingHandler@@SA_NPEA_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::_AnalyzeEditSettingsCapability(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this,
        struct SystemSettings::DataModel::PILOT_INFO *a2)
{
  char v3; // di
  bool v4; // al
  SystemSettings::DataModel::CPilotStateManagerSingleton *v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = this;
  v6 = 0;
  v3 = 1;
  v4 = (int)SHRegGetDWORDW(
              -2147483646LL,
              L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
              L"EnablePreviewBuilds",
              &v6) >= 0
    && v6;
  *((_BYTE *)a2 + 8) = v4;
  if ( !v4
    || !*((_DWORD *)a2 + 1)
    || !CFlightingHandler::IsFlightingOwner((bool *)&v5)
    || *(_DWORD *)a2 && *(_DWORD *)a2 != 3
    || *((_BYTE *)a2 + 17) )
  {
    v3 = 0;
  }
  *((_BYTE *)a2 + 16) = v3;
}
