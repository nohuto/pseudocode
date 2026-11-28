/*
 * XREFs of ?get_IsEnabled@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E8980
 * Callers:
 *     <none>
 * Callees:
 *     GetLocationMasterSwitch @ 0x1801E8474 (GetLocationMasterSwitch.c)
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x1801E8A44 (-isMSAConnected@@YAJPEA_N@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802928F0 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::FindMyDeviceOtherAdminsString::get_IsEnabled(
        SystemSettings::DataModel::FindMyDeviceOtherAdminsString *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  int LocationMasterSwitch; // eax
  int v5; // edi
  bool v7; // [rsp+48h] [rbp+10h] BYREF
  bool v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = 1;
  v7 = 0;
  *a2 = 1;
  v8 = 0;
  isMSAConnected(&v7);
  LocationMasterSwitch = GetLocationMasterSwitch(&v8);
  v9 = 0;
  v5 = LocationMasterSwitch;
  LUAIsUserUACAdmin(&v9);
  if ( v5 >= 0 )
  {
    if ( v9 != 1 || !v7 || !v8 )
      v2 = 0;
    *a2 = v2;
  }
  return (unsigned int)v5;
}
