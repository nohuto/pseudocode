/*
 * XREFs of sub_1804A0610 @ 0x1804A0610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A11E8 @ 0x1804A11E8 (sub_1804A11E8.c)
 *     sub_1804A13DC @ 0x1804A13DC (sub_1804A13DC.c)
 */

__int64 __fastcall sub_1804A0610(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8

  v1 = a1 - 32;
  LOBYTE(v2) = sub_1804A13DC(a1 - 32);
  sub_1804A11E8(v1, L"idTextMobileBroadbandWarning", v2);
  return 0LL;
}
