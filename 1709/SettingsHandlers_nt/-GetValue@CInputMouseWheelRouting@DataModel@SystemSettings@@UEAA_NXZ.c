/*
 * XREFs of ?GetValue@CInputMouseWheelRouting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180185AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CInputMouseWheelRouting::GetValue(
        SystemSettings::DataModel::CInputMouseWheelRouting *this)
{
  char v1; // bl
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SystemParametersInfoW(0x201Cu, 0, &pvParam, 0) )
    return pvParam == 2;
  return v1;
}
