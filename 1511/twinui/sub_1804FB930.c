/*
 * XREFs of sub_1804FB930 @ 0x1804FB930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804FB930(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 24) && !*(_QWORD *)(a1 + 32) && !*(_QWORD *)(a1 + 40) )
    return *(_DWORD *)(a1 + 20) == -1;
  return result;
}
