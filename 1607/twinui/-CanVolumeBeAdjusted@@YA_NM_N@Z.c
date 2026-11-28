/*
 * XREFs of ?CanVolumeBeAdjusted@@YA_NM_N@Z @ 0x1803D7198
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1803D8270 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CanVolumeBeAdjusted(float a1, char a2)
{
  __int64 result; // rax
  char v3; // r8
  char v4; // cl

  result = 0LL;
  if ( !a2 || (v3 = 1, a1 > 0.99989998) )
    v3 = 0;
  if ( a2 || (v4 = 1, a1 < 0.000099999997) )
    v4 = 0;
  if ( v3 || v4 )
    return 1LL;
  return result;
}
