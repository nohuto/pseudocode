/*
 * XREFs of sub_18057D1E0 @ 0x18057D1E0
 * Callers:
 *     sub_18057D220 @ 0x18057D220 (sub_18057D220.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057D1E0(int *a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // eax
  __int64 result; // rax

  *a1 += *a2;
  v2 = a1[2];
  if ( *a1 <= v2 )
  {
    v3 = v2 - a2[2];
    if ( v3 < *a1 )
      v3 = *a1;
    a1[2] = v3;
  }
  else
  {
    *a1 = v2;
  }
  a1[1] += a2[1];
  result = (unsigned int)a1[3];
  if ( a1[1] <= (int)result )
  {
    result = (unsigned int)(result - a2[3]);
    if ( (int)result < a1[1] )
      result = (unsigned int)a1[1];
    a1[3] = result;
  }
  else
  {
    a1[1] = result;
  }
  return result;
}
