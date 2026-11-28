/*
 * XREFs of ?GetValue@CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@UEAA_NXZ @ 0x18008CC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl::GetValue(
        SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl *this)
{
  bool v1; // bl
  unsigned int Buffer; // [rsp+58h] [rbp+10h] BYREF
  DWORD BufferSize; // [rsp+60h] [rbp+18h] BYREF
  GUID *SchemeGuid; // [rsp+68h] [rbp+20h] BYREF

  BufferSize = 4;
  SchemeGuid = 0LL;
  Buffer = 0;
  if ( PowerGetActiveScheme(0LL, &SchemeGuid)
    || !SchemeGuid
    || PowerReadDCValue(
         0LL,
         SchemeGuid,
         &GUID_ENERGY_SAVER_SUBGROUP,
         &GUID_ENERGY_SAVER_BRIGHTNESS,
         0LL,
         (PUCHAR)&Buffer,
         &BufferSize) )
  {
    return 0;
  }
  v1 = Buffer < 0x64;
  LocalFree(SchemeGuid);
  return v1;
}
