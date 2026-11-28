/*
 * XREFs of sub_18003BEEC @ 0x18003BEEC
 * Callers:
 *     sub_180025330 @ 0x180025330 (sub_180025330.c)
 *     sub_1800253D8 @ 0x1800253D8 (sub_1800253D8.c)
 *     sub_180026840 @ 0x180026840 (sub_180026840.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18003BEEC(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v6; // eax
  unsigned __int64 i; // r11
  int v8; // r10d
  unsigned int v9; // edx
  int v10; // r8d
  _DWORD *v11; // rcx

  v6 = 314159269;
  for ( i = 0LL; i < 4; ++i )
  {
    v8 = *((unsigned __int8 *)a3 + i);
    v6 ^= (v6 >> 2) + 2080 * v6 + v8;
  }
  v9 = (v6 & 0x7FFFFFFF) % a2;
  v10 = -1;
  while ( 1 )
  {
    v11 = (_DWORD *)(a1 + 32LL * v9);
    if ( *v11 == 2 && v10 == -1 )
    {
      v10 = v9;
      goto LABEL_11;
    }
    if ( !*v11 )
      break;
LABEL_11:
    if ( *v11 == 1 && v11[1] == *a3 )
      return a1 + 32LL * v9;
    v9 = (v9 + 1) % a2;
  }
  if ( v10 != -1 )
    v9 = v10;
  return a1 + 32LL * v9;
}
