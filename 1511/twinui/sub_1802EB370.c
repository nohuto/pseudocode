/*
 * XREFs of sub_1802EB370 @ 0x1802EB370
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802EC160 @ 0x1802EC160 (sub_1802EC160.c)
 *     sub_1802EC6FC @ 0x1802EC6FC (sub_1802EC6FC.c)
 */

__int64 __fastcall sub_1802EB370(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 80) != a2 )
  {
    if ( a3 )
    {
      if ( a3 == 1 )
        result = sub_1802EC6FC();
    }
    else
    {
      result = sub_1802EC160();
    }
    *(_DWORD *)(a1 + 80) = a2;
  }
  return result;
}
