/*
 * XREFs of FlsFree @ 0x18006CA50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
