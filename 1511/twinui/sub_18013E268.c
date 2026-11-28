/*
 * XREFs of sub_18013E268 @ 0x18013E268
 * Callers:
 *     sub_18000C644 @ 0x18000C644 (sub_18000C644.c)
 *     sub_18000D220 @ 0x18000D220 (sub_18000D220.c)
 *     sub_18000D5C8 @ 0x18000D5C8 (sub_18000D5C8.c)
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     sub_18028CF38 @ 0x18028CF38 (sub_18028CF38.c)
 *     sub_18029328C @ 0x18029328C (sub_18029328C.c)
 * Callees:
 *     sub_18012CDEC @ 0x18012CDEC (sub_18012CDEC.c)
 */

int __fastcall sub_18013E268(int a1, __int64 a2)
{
  int v4; // ebx
  int v6; // [rsp+38h] [rbp+10h] BYREF
  char v7; // [rsp+40h] [rbp+18h] BYREF

  sub_18012CDEC();
  v4 = nNumerator;
  if ( a2 && (int)GetDpiForMonitor(a2, 0LL, &v6, &v7) >= 0 )
    v4 = v6;
  return MulDiv(a1, v4, 96);
}
