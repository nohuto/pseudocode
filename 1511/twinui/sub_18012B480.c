/*
 * XREFs of sub_18012B480 @ 0x18012B480
 * Callers:
 *     sub_1800F903C @ 0x1800F903C (sub_1800F903C.c)
 *     sub_18022473C @ 0x18022473C (sub_18022473C.c)
 *     sub_180224E5C @ 0x180224E5C (sub_180224E5C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012B480(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v6; // eax
  unsigned __int64 i; // r11
  int v8; // r10d
  unsigned int v9; // edx
  int v10; // ecx
  __int64 v11; // r8

  v6 = 314159269;
  for ( i = 0LL; i < 8; ++i )
  {
    v8 = *((unsigned __int8 *)a3 + i);
    v6 ^= (v6 >> 2) + 2080 * v6 + v8;
  }
  v9 = (v6 & 0x7FFFFFFF) % a2;
  v10 = -1;
  while ( 1 )
  {
    v11 = a1 + 56LL * v9;
    if ( *(_DWORD *)v11 == 2 && v10 == -1 )
    {
      v10 = v9;
      goto LABEL_11;
    }
    if ( !*(_DWORD *)v11 )
      break;
LABEL_11:
    if ( *(_DWORD *)v11 == 1 && *(_QWORD *)(v11 + 8) == *a3 )
      return a1 + 56LL * v9;
    v9 = (v9 + 1) % a2;
  }
  if ( v10 != -1 )
    v9 = v10;
  return a1 + 56LL * v9;
}
