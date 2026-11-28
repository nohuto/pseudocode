/*
 * XREFs of sub_180045588 @ 0x180045588
 * Callers:
 *     sub_18004541C @ 0x18004541C (sub_18004541C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180045588(int a1, DWORD a2, _DWORD *a3)
{
  unsigned int v5; // esi
  DWORD v6; // eax

  *a3 = 0;
  v5 = 1;
  if ( a2 == -1 )
  {
    *a3 = -1;
  }
  else
  {
    v6 = GetTickCount() - a1;
    if ( v6 > a2 )
      return 0;
    else
      *a3 = a2 - v6;
  }
  return v5;
}
