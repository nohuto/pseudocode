/*
 * XREFs of sub_180567290 @ 0x180567290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805675EC @ 0x1805675EC (sub_1805675EC.c)
 */

__int64 __fastcall sub_180567290(__int64 a1, _DWORD *a2)
{
  int v2; // ebx
  __int64 result; // rax
  int *v6; // rcx

  v2 = 0;
  *a2 = 0;
  result = sub_1805675EC();
  if ( (int)result >= 0 )
  {
    v6 = *(int **)(a1 + 56);
    if ( v6 )
      v2 = *v6;
    *a2 = v2;
  }
  return result;
}
