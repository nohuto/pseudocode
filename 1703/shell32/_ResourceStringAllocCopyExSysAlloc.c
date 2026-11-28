/*
 * XREFs of _ResourceStringAllocCopyExSysAlloc @ 0x1804B15D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ResourceStringAllocCopyExSysAlloc(__int64 a1, unsigned __int64 a2, BSTR *a3)
{
  __int64 result; // rax
  BSTR v5; // rcx

  if ( a2 < 2 )
    return 2147942487LL;
  if ( a2 > 0xFFFFFFFF )
    return 2147942934LL;
  v5 = SysAllocStringByteLen(0LL, (int)a2 - 2);
  result = 0LL;
  if ( !v5 )
    return 2147942414LL;
  *a3 = v5;
  return result;
}
