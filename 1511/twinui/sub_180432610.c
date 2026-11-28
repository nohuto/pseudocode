/*
 * XREFs of sub_180432610 @ 0x180432610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180432610(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_QWORD *)(a1 + 176);
  if ( ((*(_QWORD *)(a1 + 176) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    return 2147549183LL;
  return result;
}
