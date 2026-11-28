/*
 * XREFs of sub_1802AE6D0 @ 0x1802AE6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802AE6D0(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 result; // rax

  result = 1LL;
  *a5 = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( a2 == 33 )
    {
      *a5 = 3LL;
      return 0LL;
    }
  }
  return result;
}
