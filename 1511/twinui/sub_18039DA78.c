/*
 * XREFs of sub_18039DA78 @ 0x18039DA78
 * Callers:
 *     sub_18039CD60 @ 0x18039CD60 (sub_18039CD60.c)
 * Callees:
 *     sub_1803A8E38 @ 0x1803A8E38 (sub_1803A8E38.c)
 *     sub_1803A8F80 @ 0x1803A8F80 (sub_1803A8F80.c)
 */

__int64 __fastcall sub_18039DA78(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // eax

  v1 = a1 + 808;
  *(_BYTE *)(a1 + 793) = 0;
  v2 = sub_1803A8E38(a1 + 808);
  if ( v2 && v2 != 3 )
    sub_1803A8F80(v1, v2);
  return 0LL;
}
