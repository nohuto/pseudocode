/*
 * XREFs of sub_180329268 @ 0x180329268
 * Callers:
 *     sub_180329604 @ 0x180329604 (sub_180329604.c)
 * Callees:
 *     sub_18015A158 @ 0x18015A158 (sub_18015A158.c)
 *     sub_1802D5568 @ 0x1802D5568 (sub_1802D5568.c)
 */

__int64 __fastcall sub_180329268(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  int v4; // ebx
  __int64 v5; // rbp
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  void *v10; // rcx
  LPVOID v11; // rax
  LPVOID v12; // rax

  v4 = 0;
  v5 = a2;
  if ( a3 > *(_DWORD *)(a1 + 16) )
  {
    v8 = 2LL * *(unsigned int *)(a1 + 16);
    if ( v8 > 0xFFFFFFFF || (unsigned int)v8 < a3 )
      LODWORD(v8) = a3;
    v9 = 4LL * (unsigned int)v8;
    if ( v9 > 0xFFFFFFFF )
    {
      v4 = -2147024362;
    }
    else
    {
      v10 = *(void **)(a1 + 8);
      if ( v10 )
      {
        v11 = sub_1802D5568(v10, (unsigned int)v9);
        if ( !v11 )
          return (unsigned int)-2147024882;
        *(_QWORD *)(a1 + 8) = v11;
      }
      else
      {
        v12 = sub_18015A158((unsigned int)v9);
        *(_QWORD *)(a1 + 8) = v12;
        if ( !v12 )
          return (unsigned int)-2147024882;
      }
    }
    *(_DWORD *)(a1 + 16) = v8;
  }
  if ( v4 >= 0 )
    *a4 = *(_QWORD *)(a1 + 8) + 4 * v5;
  return (unsigned int)v4;
}
