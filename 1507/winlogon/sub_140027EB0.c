/*
 * XREFs of sub_140027EB0 @ 0x140027EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140027EB0(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, _DWORD *a4, _DWORD *a5, ULONG a6)
{
  __int64 result; // rax

  result = 3221225473LL;
  if ( a5 )
  {
    if ( a6 == 4 )
    {
      *a4 = *a5;
      return 0LL;
    }
  }
  return result;
}
