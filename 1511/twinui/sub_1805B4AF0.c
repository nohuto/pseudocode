/*
 * XREFs of sub_1805B4AF0 @ 0x1805B4AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805B4AF0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int *v3; // rax
  unsigned int v4; // r9d
  __int64 v5; // rax
  unsigned int *v6; // rax
  __int64 result; // rax

  v3 = *(unsigned int **)(a1 + 176);
  v4 = 0;
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0LL;
  *a2 = v5;
  v6 = *(unsigned int **)(a1 + 184);
  if ( v6 )
    v4 = *v6;
  result = v4;
  *a3 = v4;
  return result;
}
