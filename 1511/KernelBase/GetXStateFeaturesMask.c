/*
 * XREFs of GetXStateFeaturesMask @ 0x180076950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetXStateFeaturesMask(PCONTEXT Context, PDWORD64 FeatureMask)
{
  DWORD ContextFlags; // r8d
  _CONTEXT_EX *v4; // rcx
  unsigned __int64 v5; // rbx
  __int64 v7; // rax

  ContextFlags = Context->ContextFlags;
  v4 = 0LL;
  v5 = 0LL;
  if ( (ContextFlags & 0x10000) != 0 )
  {
    if ( (ContextFlags & 0x10040) == 0x10040 )
      v4 = (_CONTEXT_EX *)((char *)&Context->1 + 460);
    if ( (ContextFlags & 0x10020) == 0x10020 )
      v5 = 3LL;
  }
  else
  {
    if ( (ContextFlags & 0x100000) == 0 )
    {
      RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741637);
      return 0;
    }
    if ( (ContextFlags & 0x100040) == 0x100040 )
      v4 = (_CONTEXT_EX *)&Context[1];
    v7 = 0LL;
    if ( (ContextFlags & 0x100008) == 0x100008 )
      v7 = 3LL;
    v5 = v7;
  }
  if ( v4 )
    v5 |= RtlGetExtendedFeaturesMask(v4);
  *FeatureMask = v5;
  return 1;
}
