/*
 * XREFs of sub_180373840 @ 0x180373840
 * Callers:
 *     sub_180369B20 @ 0x180369B20 (sub_180369B20.c)
 *     sub_180369B70 @ 0x180369B70 (sub_180369B70.c)
 *     sub_180369BF0 @ 0x180369BF0 (sub_180369BF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180373840(__int16 a1)
{
  if ( (a1 & 0x100) != 0 )
    return 80LL;
  if ( (a1 & 0x200) != 0 )
    return 100LL;
  if ( (a1 & 0x400) != 0 )
    return 140LL;
  return (a1 & 0x800) != 0 ? 0xB4 : 0;
}
