/*
 * XREFs of sub_18056B5CC @ 0x18056B5CC
 * Callers:
 *     sub_18056AEB0 @ 0x18056AEB0 (sub_18056AEB0.c)
 *     sub_18056B1A4 @ 0x18056B1A4 (sub_18056B1A4.c)
 *     sub_18056B940 @ 0x18056B940 (sub_18056B940.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056B5CC(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a2) = 1;
  if ( (*(_BYTE *)(a1 + 224) & 1) != 0 )
    return 2147500037LL;
  LOBYTE(a3) = 1;
  return sub_18056B880(a1, a2, a3);
}
