/*
 * XREFs of sub_1C0001858 @ 0x1C0001858
 * Callers:
 *     sub_1C002285C @ 0x1C002285C (sub_1C002285C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0001858(__int64 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 result; // rax
  unsigned int *v6; // r10
  __int64 v7; // [rsp+8h] [rbp+8h]

  v3 = *(_DWORD *)(a1 + 24);
  v4 = 0LL;
  if ( v3 )
  {
    v6 = (unsigned int *)(a1 + 52);
    do
    {
      if ( a2 >= *v6 && a2 < *(v6 - 1) + *v6 )
        break;
      v4 = (unsigned int)(v4 + 1);
      v6 += 6;
    }
    while ( (unsigned int)v4 < v3 );
  }
  v7 = *(_QWORD *)(a1 + 24 * v4 + 32);
  LODWORD(v7) = a2 - *(_DWORD *)(a1 + 24 * v4 + 52) + v7;
  result = v7;
  *a3 = v4;
  return result;
}
