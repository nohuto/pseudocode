/*
 * XREFs of ?get_IsEnabled@CBatterySaverVideoQualityControl@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009BF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverVideoQualityControl::get_IsEnabled(
        SystemSettings::DataModel::CBatterySaverVideoQualityControl *this,
        unsigned __int8 *a2)
{
  DWORD v3; // ebx
  __int64 result; // rax
  GUID *SchemeGuid; // [rsp+40h] [rbp-18h] BYREF
  DWORD BufferSize; // [rsp+70h] [rbp+18h] BYREF
  int Buffer; // [rsp+78h] [rbp+20h] BYREF

  SchemeGuid = 0LL;
  Buffer = 0;
  BufferSize = 4;
  if ( PowerGetActiveScheme(0LL, &SchemeGuid) || !SchemeGuid )
  {
    result = 0LL;
  }
  else
  {
    v3 = PowerReadDCValue(
           0LL,
           SchemeGuid,
           &GUID_MULTIMEDIA_SUBGROUP,
           &GUID_VIDEO_PLAYBACK_QUALITY_BIAS,
           0LL,
           (PUCHAR)&Buffer,
           &BufferSize);
    LocalFree(SchemeGuid);
    result = 0LL;
    if ( !v3 )
    {
      *a2 = 1;
      return result;
    }
  }
  *a2 = 0;
  return result;
}
