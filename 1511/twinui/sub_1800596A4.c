/*
 * XREFs of sub_1800596A4 @ 0x1800596A4
 * Callers:
 *     sub_1800594FC @ 0x1800594FC (sub_1800594FC.c)
 *     sub_1804555B0 @ 0x1804555B0 (sub_1804555B0.c)
 *     sub_180478810 @ 0x180478810 (sub_180478810.c)
 *     sub_180478BC0 @ 0x180478BC0 (sub_180478BC0.c)
 *     sub_18047BBC0 @ 0x18047BBC0 (sub_18047BBC0.c)
 *     sub_1804DE810 @ 0x1804DE810 (sub_1804DE810.c)
 *     sub_180573B28 @ 0x180573B28 (sub_180573B28.c)
 * Callees:
 *     sub_1800490C0 @ 0x1800490C0 (sub_1800490C0.c)
 *     sub_1800599A4 @ 0x1800599A4 (sub_1800599A4.c)
 *     sub_1800599EC @ 0x1800599EC (sub_1800599EC.c)
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 */

__int64 __fastcall sub_1800596A4(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &unk_180611EE0);
  *a4 = 0LL;
  sub_1800599A4(&v10);
  if ( v10 )
  {
    v8 = sub_180059ECC(v10, a1, a2);
    if ( v8 >= 0 )
      v8 = sub_1800490C0(v10, a3, a4);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &unk_180611ED0);
  sub_1800599EC(&v10);
  return (unsigned int)v8;
}
