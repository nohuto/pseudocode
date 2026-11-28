/*
 * XREFs of sub_1801ECEA0 @ 0x1801ECEA0
 * Callers:
 *     sub_18015AE10 @ 0x18015AE10 (sub_18015AE10.c)
 *     sub_18015AE20 @ 0x18015AE20 (sub_18015AE20.c)
 *     sub_18015AE30 @ 0x18015AE30 (sub_18015AE30.c)
 *     sub_18015AE40 @ 0x18015AE40 (sub_18015AE40.c)
 *     sub_18015AE50 @ 0x18015AE50 (sub_18015AE50.c)
 *     sub_18015AE60 @ 0x18015AE60 (sub_18015AE60.c)
 *     sub_18015AE70 @ 0x18015AE70 (sub_18015AE70.c)
 *     sub_18015AE80 @ 0x18015AE80 (sub_18015AE80.c)
 *     sub_18015AE90 @ 0x18015AE90 (sub_18015AE90.c)
 * Callees:
 *     sub_1801ECC90 @ 0x1801ECC90 (sub_1801ECC90.c)
 */

__int64 __fastcall sub_1801ECEA0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  __int64 v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0x70uLL);
  if ( v7 )
  {
    v10 = 0;
    sub_1801ECC90(v6, &v10, (__int64)v7);
    *a2 = 7;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
