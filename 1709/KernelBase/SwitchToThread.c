/*
 * XREFs of SwitchToThread @ 0x18005F350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SwitchToThread()
{
  bool v0; // cl
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)RtlGetCurrentUmsThread(&v2) >= 0 )
  {
    if ( (*(_DWORD *)(v2 + 1264) & 1) != 0 )
      *(_DWORD *)(v2 + 1264) |= 0x40u;
    else
      v2 = 0LL;
  }
  v0 = NtYieldExecution() != 1073741860;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 1264) &= ~0x40u;
    return 1;
  }
  return v0;
}
