/*
 * XREFs of ?get_IsApplicable@FindMyDeviceNoMSAErrorString@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1802066B0
 * Callers:
 *     <none>
 * Callees:
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x180206890 (-isMSAConnected@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::FindMyDeviceNoMSAErrorString::get_IsApplicable(
        SystemSettings::DataModel::FindMyDeviceNoMSAErrorString *this,
        bool *a2)
{
  __int64 result; // rax
  bool v4; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 1;
  v4 = 0;
  result = isMSAConnected(&v4);
  if ( (int)result >= 0 )
    *a2 = !v4;
  return result;
}
