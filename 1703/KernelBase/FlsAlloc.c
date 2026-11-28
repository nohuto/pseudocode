/*
 * XREFs of FlsAlloc @ 0x180069DF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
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
