/*
 * XREFs of sub_1805C4CB4 @ 0x1805C4CB4
 * Callers:
 *     sub_1805C4670 @ 0x1805C4670 (sub_1805C4670.c)
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 */

__int64 __fastcall sub_1805C4CB4(__int64 a1)
{
  unsigned int *v1; // rax
  unsigned int v3; // esi
  unsigned int v4; // ebx
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 result; // rax
  unsigned int v9; // esi
  unsigned int v10; // ebx
  __int64 v11; // rbp
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(unsigned int **)(a1 + 72);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  v4 = 0;
  if ( v3 )
  {
    v5 = 0LL;
    do
    {
      v6 = sub_180144320(*(_QWORD *)(a1 + 72), v4);
      if ( v6 )
      {
        v12 = 0LL;
        if ( (int)sub_1802EE768(a1 + 48, v6, &v12) >= 0 )
        {
          v7 = v12;
          *(_QWORD *)(v12 + 8) = 0LL;
          *(_QWORD *)(v7 + 16) = v5;
        }
      }
      ++v4;
      ++v5;
    }
    while ( v4 < v3 );
  }
  result = *(_QWORD *)(a1 + 80);
  if ( result )
    v9 = *(_DWORD *)result;
  else
    v9 = 0;
  v10 = 0;
  if ( v9 )
  {
    v11 = 0LL;
    do
    {
      result = sub_180144320(*(_QWORD *)(a1 + 80), v10);
      if ( result )
      {
        v12 = 0LL;
        result = sub_1802EE768(a1 + 48, result, &v12);
        if ( (int)result >= 0 )
        {
          result = v12;
          *(_QWORD *)(v12 + 8) = 0LL;
          *(_QWORD *)(result + 16) = v11;
        }
      }
      ++v10;
      ++v11;
    }
    while ( v10 < v9 );
  }
  return result;
}
