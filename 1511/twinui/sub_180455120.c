/*
 * XREFs of sub_180455120 @ 0x180455120
 * Callers:
 *     <none>
 * Callees:
 *     sub_18045DCCC @ 0x18045DCCC (sub_18045DCCC.c)
 */

__int64 __fastcall sub_180455120(__int64 a1, int a2)
{
  bool v3; // zf
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 975) )
  {
    v3 = *(_BYTE *)(a1 + 976) == 0;
    *(_BYTE *)(a1 + 975) = 0;
    if ( !v3 && !a2 )
      result = sub_18045DCCC(a1 - 160);
    *(_BYTE *)(a1 + 976) = 0;
  }
  return result;
}
