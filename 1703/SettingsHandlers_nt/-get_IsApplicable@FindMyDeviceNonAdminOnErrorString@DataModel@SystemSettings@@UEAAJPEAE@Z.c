/*
 * XREFs of ?get_IsApplicable@FindMyDeviceNonAdminOnErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E87C0
 * Callers:
 *     <none>
 * Callees:
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x1801E8A44 (-isMSAConnected@@YAJPEA_N@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802928F0 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString::get_IsApplicable(
        SystemSettings::DataModel::FindMyDeviceNonAdminOnErrorString *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  int v4; // eax
  int v5; // edi
  bool v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 1;
  v7 = 0;
  *a2 = 1;
  v4 = isMSAConnected(&v7);
  v8 = 0;
  v5 = v4;
  LUAIsUserUACAdmin(&v8);
  if ( v5 >= 0 )
  {
    if ( v8 || !v7 )
      v2 = 0;
    *a2 = v2;
  }
  return (unsigned int)v5;
}
