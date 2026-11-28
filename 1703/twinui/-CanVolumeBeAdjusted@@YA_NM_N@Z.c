/*
 * XREFs of ?CanVolumeBeAdjusted@@YA_NM_N@Z @ 0x1802D0D0C
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1802D1DC8 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CanVolumeBeAdjusted(float currentVolume, bool isIncrease)
{
  __int64 result; // rax
  char v3; // r8
  char v4; // cl

  result = 0LL;
  if ( !isIncrease || (v3 = 1, currentVolume > 0.99989998) )
    v3 = 0;
  if ( isIncrease || (v4 = 1, currentVolume < 0.000099999997) )
    v4 = 0;
  if ( v3 || v4 )
    return 1LL;
  return result;
}
