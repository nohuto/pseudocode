/*
 * XREFs of sub_180320860 @ 0x180320860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180320860(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(a1 + 32) )
    return sub_18030ED4C(*(_QWORD *)(a1 + 8));
  *(_QWORD *)(result + 856) = 0LL;
  return result;
}
