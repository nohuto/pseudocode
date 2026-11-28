/*
 * XREFs of sub_1805ACC10 @ 0x1805ACC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805AC268 @ 0x1805AC268 (sub_1805AC268.c)
 */

int *__fastcall sub_1805ACC10(__int64 a1, int a2)
{
  bool v2; // zf
  int *result; // rax
  int v5; // edx
  __int64 v6; // rbx
  unsigned int *v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *(_QWORD *)(a1 + 88) == 0LL;
  result = &v8;
  v7 = (unsigned int *)&v8;
  v5 = 1;
  if ( !v2 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 76) )
        break;
      result = *(int **)(a1 + 88);
      if ( result[6 * v6] == 1 )
      {
        result = (int *)sub_1805AC268(
                          &v7,
                          (__int64)&result[6 * v6 + 2],
                          (int (__fastcall ****)(_QWORD, _DWORD *, __int64 *))&result[6 * v6 + 4]);
        v5 = (int)result;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v5 );
  }
  return result;
}
