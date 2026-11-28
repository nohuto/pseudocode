/*
 * XREFs of ?get_IsApplicable@FindMyDeviceOtherAdminsString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18023BD10
 * Callers:
 *     <none>
 * Callees:
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x18023BE70 (-isMSAConnected@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::FindMyDeviceOtherAdminsString::get_IsApplicable(
        SystemSettings::DataModel::FindMyDeviceOtherAdminsString *this,
        bool *a2)
{
  __int64 result; // rax
  bool v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  result = isMSAConnected(&v4);
  if ( (int)result >= 0 )
    *a2 = v4;
  return result;
}
