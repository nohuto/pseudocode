/*
 * XREFs of sub_1804A0660 @ 0x1804A0660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1804A0DD8 @ 0x1804A0DD8 (sub_1804A0DD8.c)
 */

__int64 __fastcall sub_1804A0660(__int64 a1, __int64 a2)
{
  sub_1800B2868((__int64 *)(a1 + 8), a2);
  if ( a2 )
    sub_1804A0DD8(a1 - 16);
  return 0LL;
}
