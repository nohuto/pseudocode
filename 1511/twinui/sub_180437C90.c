/*
 * XREFs of sub_180437C90 @ 0x180437C90
 * Callers:
 *     sub_180431780 @ 0x180431780 (sub_180431780.c)
 *     sub_180432720 @ 0x180432720 (sub_180432720.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180437DD4 @ 0x180437DD4 (sub_180437DD4.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180437C90(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  sub_1800CA7D0(&v6);
  v4 = sub_180437DD4(a1, &v6);
  if ( v4 >= 0 )
    v4 = sub_18054D6B8(v6, &stru_1805F66C0, a2);
  sub_1800CA7D0(&v6);
  return (unsigned int)v4;
}
