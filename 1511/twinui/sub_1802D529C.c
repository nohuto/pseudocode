/*
 * XREFs of sub_1802D529C @ 0x1802D529C
 * Callers:
 *     sub_18034A238 @ 0x18034A238 (sub_18034A238.c)
 * Callees:
 *     sub_18015A158 @ 0x18015A158 (sub_18015A158.c)
 *     sub_1802D5568 @ 0x1802D5568 (sub_1802D5568.c)
 */

__int64 __fastcall sub_1802D529C(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  int v4; // ebx
  __int64 v5; // rbp
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  LPVOID v12; // rax

  v4 = 0;
  v5 = a2;
  if ( a3 > *(_DWORD *)(a1 + 16) )
  {
    v8 = 2LL * *(unsigned int *)(a1 + 16);
    if ( v8 > 0xFFFFFFFF || (unsigned int)v8 < a3 )
      LODWORD(v8) = a3;
    v9 = 8LL * (unsigned int)v8;
    if ( v9 > 0xFFFFFFFF )
    {
      v4 = -2147024362;
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 8);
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
    *a4 = *(_QWORD *)(a1 + 8) + 8 * v5;
  return (unsigned int)v4;
}
