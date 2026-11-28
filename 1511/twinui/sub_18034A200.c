/*
 * XREFs of sub_18034A200 @ 0x18034A200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18034A200(__int64 a1)
{
  __int64 result; // rax
  _DWORD *v2; // rdx

  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFF) != 0 )
    return 1LL;
  result = 0LL;
  if ( *(_QWORD *)(a1 + 216) )
    return 1LL;
  v2 = *(_DWORD **)(a1 + 208);
  if ( v2 )
  {
    if ( *v2 )
      return 1LL;
  }
  if ( *(_DWORD *)(a1 + 72) )
    return 1LL;
  return result;
}
