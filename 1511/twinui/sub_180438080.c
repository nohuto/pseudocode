/*
 * XREFs of sub_180438080 @ 0x180438080
 * Callers:
 *     sub_180431780 @ 0x180431780 (sub_180431780.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180437DD4 @ 0x180437DD4 (sub_180437DD4.c)
 *     sub_18054D5B8 @ 0x18054D5B8 (sub_18054D5B8.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180438080(IUnknown *a1)
{
  bool v2; // di
  int v4; // [rsp+48h] [rbp+10h] BYREF
  void *v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  v5 = 0LL;
  sub_1800CA7D0((__int64 *)&v5);
  if ( (int)sub_180437DD4(a1, &v5) >= 0 && (int)sub_18054D5B8(v5, &unk_1806B3320, &v4) >= 0 )
    v2 = v4 != 0;
  sub_1800CA7D0((__int64 *)&v5);
  return v2;
}
