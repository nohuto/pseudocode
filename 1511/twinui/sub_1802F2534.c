/*
 * XREFs of sub_1802F2534 @ 0x1802F2534
 * Callers:
 *     sub_1802F21E8 @ 0x1802F21E8 (sub_1802F21E8.c)
 * Callees:
 *     sub_1802F2668 @ 0x1802F2668 (sub_1802F2668.c)
 *     sub_18054D750 @ 0x18054D750 (sub_18054D750.c)
 */

__int64 __fastcall sub_1802F2534(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  int v8; // eax
  unsigned int v9; // ebx

  v8 = sub_18054D750(a2, a3, a5);
  v9 = v8;
  if ( v8 < 0 )
  {
    *a5 = a4;
    sub_1802F2668(a1, a3, (unsigned int)v8);
  }
  return v9;
}
