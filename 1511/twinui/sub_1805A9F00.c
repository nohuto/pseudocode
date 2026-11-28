/*
 * XREFs of sub_1805A9F00 @ 0x1805A9F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A9F00(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( a1[148] == 3 )
    *a2 = a1[155];
  else
    *a2 = -1;
  a2[2] = a1[177];
  result = (unsigned int)a1[176];
  a2[1] = result;
  return result;
}
