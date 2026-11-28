/*
 * XREFs of sub_18031EB78 @ 0x18031EB78
 * Callers:
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 *     sub_18031DDB4 @ 0x18031DDB4 (sub_18031DDB4.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180318560 @ 0x180318560 (sub_180318560.c)
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 */

__int64 __fastcall sub_18031EB78(__int64 a1)
{
  int v3; // edi
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_BYTE *)(a1 + 1342) )
    return 1LL;
  memset(v4, 0, 32);
  v3 = sub_180318560(a1, (_QWORD *)(a1 + 400), v4);
  if ( v3 >= 0 )
    v3 = sub_180329D70(*(_QWORD *)(a1 + 368), v4);
  sub_1801E312C((__int64)v4);
  return (unsigned int)v3;
}
