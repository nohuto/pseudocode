/*
 * XREFs of ?IsUserPresentPredictionCapable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056F350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsUserPresentPredictionCapable(
        SystemSettings::Environment *this,
        bool *a2)
{
  __int64 result; // rax
  char v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 4LL;
  *(_BYTE *)this = 0;
  if ( NtPowerInformation(PowerInformationInternal, &v5, 8u, &v4, 1u) >= 0 )
    *(_BYTE *)this = v4 != 0;
  result = 0LL;
  *(_BYTE *)this = 1;
  return result;
}
