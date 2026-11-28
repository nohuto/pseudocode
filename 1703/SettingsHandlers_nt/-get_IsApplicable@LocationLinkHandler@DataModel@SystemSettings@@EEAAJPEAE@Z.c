/*
 * XREFs of ?get_IsApplicable@LocationLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x1801E8850
 * Callers:
 *     <none>
 * Callees:
 *     GetLocationMasterSwitch @ 0x1801E8474 (GetLocationMasterSwitch.c)
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x1801E8A44 (-isMSAConnected@@YAJPEA_N@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802928F0 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::LocationLinkHandler::get_IsApplicable(
        SystemSettings::DataModel::LocationLinkHandler *this,
        unsigned __int8 *a2)
{
  int LocationMasterSwitch; // eax
  int v4; // ebx
  unsigned __int8 v5; // cl
  bool v7; // [rsp+38h] [rbp+10h] BYREF
  bool v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  *a2 = 0;
  v7 = 0;
  v8 = 0;
  isMSAConnected(&v7);
  LocationMasterSwitch = GetLocationMasterSwitch(&v8);
  v9 = 0;
  v4 = LocationMasterSwitch;
  LUAIsUserUACAdmin(&v9);
  if ( v4 >= 0 )
  {
    v5 = 1;
    if ( v9 != 1 || !v7 || v8 )
      v5 = 0;
    *a2 = v5;
  }
  return (unsigned int)v4;
}
