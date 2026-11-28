/*
 * XREFs of sub_1805905A0 @ 0x1805905A0
 * Callers:
 *     sub_18058FBDC @ 0x18058FBDC (sub_18058FBDC.c)
 * Callees:
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 */

__int64 sub_1805905A0()
{
  char v0; // r8
  int v2; // [rsp+30h] [rbp-28h] BYREF
  __int64 v3; // [rsp+34h] [rbp-24h]
  __int64 v4; // [rsp+3Ch] [rbp-1Ch]
  __int64 v5; // [rsp+44h] [rbp-14h]
  int v6; // [rsp+4Ch] [rbp-Ch]

  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  sub_1801F2170((__int64)&v2, L"AllServices");
  HIDWORD(v4) = 16;
  LODWORD(v5) = 1;
  HIDWORD(v5) = v0 == 0;
  return WinSqmAddToStreamEx(0LL, 12117LL, 2LL, &v2, 0);
}
