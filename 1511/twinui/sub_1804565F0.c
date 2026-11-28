/*
 * XREFs of sub_1804565F0 @ 0x1804565F0
 * Callers:
 *     sub_180456830 @ 0x180456830 (sub_180456830.c)
 *     sub_180456880 @ 0x180456880 (sub_180456880.c)
 *     sub_1804607F8 @ 0x1804607F8 (sub_1804607F8.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180455B94 @ 0x180455B94 (sub_180455B94.c)
 *     sub_18054D5B8 @ 0x18054D5B8 (sub_18054D5B8.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1804565F0(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  bool v2; // di
  int v4; // [rsp+48h] [rbp+10h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  v5 = 0LL;
  sub_1800CA7D0(&v5);
  if ( (int)sub_180455B94(a1, &v5) >= 0 && (int)sub_18054D5B8(v5, &unk_1806B3320, &v4) >= 0 )
    v2 = v4 != 0;
  sub_1800CA7D0(&v5);
  return v2;
}
