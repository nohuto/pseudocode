/*
 * XREFs of sub_1802F25A8 @ 0x1802F25A8
 * Callers:
 *     sub_1802F21E8 @ 0x1802F21E8 (sub_1802F21E8.c)
 * Callees:
 *     sub_1802F2668 @ 0x1802F2668 (sub_1802F2668.c)
 *     sub_18054D7E8 @ 0x18054D7E8 (sub_18054D7E8.c)
 */

__int64 __fastcall sub_1802F25A8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int v7; // eax
  unsigned int v8; // ebx

  v7 = sub_18054D7E8(a2, a3, a5);
  v8 = v7;
  if ( v7 < 0 )
  {
    *a5 = -1LL;
    sub_1802F2668(a1, a3, (unsigned int)v7);
  }
  return v8;
}
