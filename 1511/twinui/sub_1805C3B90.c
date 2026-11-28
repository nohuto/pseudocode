/*
 * XREFs of sub_1805C3B90 @ 0x1805C3B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C45A8 @ 0x1805C45A8 (sub_1805C45A8.c)
 */

__int64 __fastcall sub_1805C3B90(__int64 a1, int a2, _DWORD *a3, int a4)
{
  int v5; // ebx
  __int64 result; // rax
  int v8; // r8d
  int v9; // r9d
  int *v10; // rcx
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v5 = 0;
  *a3 = 0;
  result = sub_1805C45A8((int)a1 + 72, (unsigned int)&v11, (_DWORD)a3, a4);
  if ( (int)result < 0 )
  {
    result = sub_1805C45A8((int)a1 + 80, (unsigned int)&v11, v8, v9);
    if ( (int)result >= 0 )
    {
      v10 = *(int **)(a1 + 72);
      if ( v10 )
        v5 = *v10;
      *a3 += v5;
    }
  }
  return result;
}
