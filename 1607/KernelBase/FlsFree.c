/*
 * XREFs of FlsFree @ 0x18006BCA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall FlsFree(DWORD dwFlsIndex)
{
  int v1; // eax

  v1 = RtlFlsFree(dwFlsIndex);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
