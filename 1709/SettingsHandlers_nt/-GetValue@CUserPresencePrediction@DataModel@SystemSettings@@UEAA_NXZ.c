/*
 * XREFs of ?GetValue@CUserPresencePrediction@DataModel@SystemSettings@@UEAA_NXZ @ 0x180179470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CUserPresencePrediction::GetValue(
        SystemSettings::DataModel::CUserPresencePrediction *this)
{
  signed int ActiveScheme; // eax
  bool v2; // sf
  int Buffer; // [rsp+58h] [rbp+10h] BYREF
  DWORD BufferSize; // [rsp+60h] [rbp+18h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp+20h] BYREF

  Buffer = 0;
  hMem = 0LL;
  BufferSize = 4;
  ActiveScheme = PowerGetActiveScheme(0LL, (GUID **)&hMem);
  v2 = ActiveScheme < 0;
  if ( ActiveScheme > 0 )
    v2 = 1;
  if ( v2 )
  {
    if ( hMem )
      LocalFree(hMem);
    return 0;
  }
  else
  {
    PowerReadDCValue(
      0LL,
      (const GUID *)hMem,
      &GUID_ADAPTIVE_POWER_BEHAVIOR_SUBGROUP,
      &GUID_USER_PRESENCE_PREDICTION,
      0LL,
      (PUCHAR)&Buffer,
      &BufferSize);
    LocalFree(hMem);
    return Buffer != 0;
  }
}
