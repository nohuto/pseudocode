/*
 * XREFs of sub_18054AC90 @ 0x18054AC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 */

__int64 __fastcall sub_18054AC90(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax

  v4 = 0;
  *(_OWORD *)a3 = *(_OWORD *)&xmmword_18063D3F0;
  *(_DWORD *)(a3 + 16) = 0;
  *a4 = 0;
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = sub_180144320(v7, a2);
    *(_OWORD *)a3 = *(_OWORD *)v8;
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(v8 + 16);
    *a4 = *(_DWORD *)(v8 + 20);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
