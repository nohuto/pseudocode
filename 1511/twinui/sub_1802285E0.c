/*
 * XREFs of sub_1802285E0 @ 0x1802285E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802285E0(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 40) )
    return 2147947423LL;
  *(_DWORD *)(a1 + 40) = a2;
  return result;
}
