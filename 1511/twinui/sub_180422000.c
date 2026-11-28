/*
 * XREFs of sub_180422000 @ 0x180422000
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040A3C4 @ 0x18040A3C4 (sub_18040A3C4.c)
 */

__int64 __fastcall sub_180422000(__int64 a1, _QWORD *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  HSTRING **v4; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  *a2 = 0LL;
  v4 = (HSTRING **)&v5;
  v3[0] = a1;
  v3[1] = &v5;
  return sub_18040A3C4(a1, (__int64)v3, &v4);
}
