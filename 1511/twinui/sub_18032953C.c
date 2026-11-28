/*
 * XREFs of sub_18032953C @ 0x18032953C
 * Callers:
 *     sub_18031A6D0 @ 0x18031A6D0 (sub_18031A6D0.c)
 *     sub_18031EBF4 @ 0x18031EBF4 (sub_18031EBF4.c)
 *     sub_18032CF58 @ 0x18032CF58 (sub_18032CF58.c)
 * Callees:
 *     sub_18032AB30 @ 0x18032AB30 (sub_18032AB30.c)
 *     sub_18032AF70 @ 0x18032AF70 (sub_18032AF70.c)
 *     sub_18032B664 @ 0x18032B664 (sub_18032B664.c)
 */

__int64 __fastcall sub_18032953C(__int64 a1)
{
  __int64 v2; // rcx

  *(_BYTE *)(a1 + 212) = 0;
  *(_BYTE *)(a1 + 329) = 0;
  if ( (unsigned __int8)sub_18032AF70() )
    sub_18032AB30(v2, 0LL);
  sub_18032B664(a1, 0LL);
  return 0LL;
}
