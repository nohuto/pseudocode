/*
 * XREFs of InitializeContext @ 0x180076A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InitializeContext(PVOID Buffer, DWORD ContextFlags, PCONTEXT *Context, PDWORD ContextLength)
{
  int ExtendedContextLength; // eax
  ULONG ContextLengtha; // [rsp+20h] [rbp-18h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+28h] [rbp-10h] BYREF

  if ( !RtlGetEnabledExtendedFeatures(0xFFFFFFFFFFFFFFFFuLL)
    && ((ContextFlags & 0x10000) != 0 || (ContextFlags & 0x100000) != 0) )
  {
    ContextFlags &= ~0x40u;
  }
  ExtendedContextLength = RtlGetExtendedContextLength(ContextFlags, &ContextLengtha);
  if ( ExtendedContextLength < 0 )
  {
LABEL_9:
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(ExtendedContextLength);
    return 0;
  }
  if ( Buffer && *ContextLength >= ContextLengtha )
  {
    ExtendedContextLength = RtlInitializeExtendedContext((PCONTEXT)Buffer, ContextFlags, &ContextEx);
    if ( ExtendedContextLength >= 0 )
    {
      *Context = RtlLocateLegacyContext(ContextEx, 0LL);
      *ContextLength = ContextLengtha;
      return 1;
    }
    goto LABEL_9;
  }
  *ContextLength = ContextLengtha;
  RtlSetLastWin32Error(0x7Au);
  return 0;
}
