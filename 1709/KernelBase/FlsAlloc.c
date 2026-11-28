/*
 * XREFs of FlsAlloc @ 0x180071F10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

DWORD __stdcall FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback)
{
  int v1; // eax
  ULONG FlsIndex; // [rsp+38h] [rbp+10h] BYREF

  v1 = RtlFlsAlloc(lpCallback, &FlsIndex);
  if ( v1 >= 0 )
    return FlsIndex;
  BaseSetLastNTError(v1);
  return -1;
}
