/*
 * XREFs of sub_1805A19B0 @ 0x1805A19B0
 * Callers:
 *     sub_18034E060 @ 0x18034E060 (sub_18034E060.c)
 *     sub_1805B9FB0 @ 0x1805B9FB0 (sub_1805B9FB0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1805513D4 @ 0x1805513D4 (sub_1805513D4.c)
 */

__int64 __fastcall sub_1805A19B0(unsigned int *a1)
{
  unsigned int v1; // edi
  LARGE_INTEGER v4; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+28h] [rbp-18h]
  __int64 v6; // [rsp+30h] [rbp-10h]

  v1 = 0;
  v4.QuadPart = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  sub_1800C57DC((__int64)&v4);
  v5 = -1LL;
  v6 = -1LL;
  if ( (int)sub_1805513D4(a1, (__int64)&xmmword_18063C8A8, &v4) >= 0 )
  {
    v1 = 1;
    sub_1800C57DC((__int64)&v4);
    v5 = -1LL;
    v6 = -1LL;
    if ( (int)sub_1805513D4(a1, (__int64)&xmmword_18063C890, &v4) >= 0 )
      v1 = 2;
  }
  sub_1800C57DC((__int64)&v4);
  return v1;
}
