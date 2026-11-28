/*
 * XREFs of sub_1802507F0 @ 0x1802507F0
 * Callers:
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 *     sub_180251EEC @ 0x180251EEC (sub_180251EEC.c)
 *     sub_1802E13BC @ 0x1802E13BC (sub_1802E13BC.c)
 *     sub_180335DA8 @ 0x180335DA8 (sub_180335DA8.c)
 *     sub_180393F98 @ 0x180393F98 (sub_180393F98.c)
 *     sub_180394050 @ 0x180394050 (sub_180394050.c)
 *     sub_180394108 @ 0x180394108 (sub_180394108.c)
 *     sub_18046BC18 @ 0x18046BC18 (sub_18046BC18.c)
 *     sub_18047B824 @ 0x18047B824 (sub_18047B824.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802507F0(__int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // r8

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(a2 + 2 * v2) );
  }
  else
  {
    v2 = 0LL;
  }
  return sub_1800C5A78(a1, a2, v2);
}
