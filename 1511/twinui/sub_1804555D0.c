/*
 * XREFs of sub_1804555D0 @ 0x1804555D0
 * Callers:
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 *     sub_18045C714 @ 0x18045C714 (sub_18045C714.c)
 *     sub_180478810 @ 0x180478810 (sub_180478810.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180455B94 @ 0x180455B94 (sub_180455B94.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804555D0(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  sub_1800CA7D0(&v6);
  v4 = sub_180455B94(a1, &v6);
  if ( v4 >= 0 )
    v4 = sub_18054D6B8(v6, &stru_1805F66C0, a2);
  sub_1800CA7D0(&v6);
  return (unsigned int)v4;
}
