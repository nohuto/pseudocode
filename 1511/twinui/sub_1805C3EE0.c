/*
 * XREFs of sub_1805C3EE0 @ 0x1805C3EE0
 * Callers:
 *     sub_1801717A0 @ 0x1801717A0 (sub_1801717A0.c)
 *     sub_1801717B0 @ 0x1801717B0 (sub_1801717B0.c)
 *     sub_1805C38D0 @ 0x1805C38D0 (sub_1805C38D0.c)
 *     sub_1805C3F70 @ 0x1805C3F70 (sub_1805C3F70.c)
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 */

__int64 __fastcall sub_1805C3EE0(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  _DWORD *v5; // rax
  unsigned int v6; // ebx
  _DWORD *v7; // rdx
  __int64 v8; // rcx
  int v9; // edx
  _DWORD *v10; // rax

  if ( a2 || !*(_DWORD *)(a1 + 48) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v5 = *(_DWORD **)(a1 + 80);
    v6 = -2147467259;
    if ( v5 )
      LODWORD(v5) = *v5;
    v7 = *(_DWORD **)(a1 + 72);
    if ( v7 )
      LODWORD(v7) = *v7;
    if ( a3 )
    {
      if ( (_DWORD)v5 )
      {
        v8 = *(_QWORD *)(a1 + 80);
        v9 = (_DWORD)v5 - 1;
      }
      else
      {
        v8 = *(_QWORD *)(a1 + 72);
        v9 = (_DWORD)v7 - 1;
      }
    }
    else
    {
      if ( (_DWORD)v7 )
        v8 = *(_QWORD *)(a1 + 72);
      else
        v8 = *(_QWORD *)(a1 + 80);
      v9 = 0;
    }
    v10 = (_DWORD *)sub_180144320(v8, v9);
    if ( v10 )
    {
      v6 = 0;
      *a4 = *v10;
    }
  }
  return v6;
}
