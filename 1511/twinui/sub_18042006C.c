/*
 * XREFs of sub_18042006C @ 0x18042006C
 * Callers:
 *     sub_180422740 @ 0x180422740 (sub_180422740.c)
 *     sub_180422E54 @ 0x180422E54 (sub_180422E54.c)
 *     sub_180424CDC @ 0x180424CDC (sub_180424CDC.c)
 *     sub_180424D58 @ 0x180424D58 (sub_180424D58.c)
 *     sub_180424E10 @ 0x180424E10 (sub_180424E10.c)
 *     sub_18044AAF0 @ 0x18044AAF0 (sub_18044AAF0.c)
 * Callees:
 *     sub_180113D20 @ 0x180113D20 (sub_180113D20.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_1801FEBDC @ 0x1801FEBDC (sub_1801FEBDC.c)
 *     sub_18020DFB8 @ 0x18020DFB8 (sub_18020DFB8.c)
 */

__int64 __fastcall sub_18042006C(HSTRING a1, HSTRING *a2)
{
  unsigned int v4; // ebx
  HSTRING v6; // [rsp+20h] [rbp-28h] BYREF
  HSTRING v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = a1;
  sub_1801FEBDC(a2);
  v6 = a1;
  if ( sub_18020DFB8(&v6) )
  {
    v4 = -2147024809;
    sub_1801FE354(0x80070057, 0LL, 0x480u);
  }
  else
  {
    return (unsigned int)sub_180113D20(a2, &v7);
  }
  return v4;
}
