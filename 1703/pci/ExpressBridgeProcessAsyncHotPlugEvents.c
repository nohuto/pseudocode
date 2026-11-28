/*
 * XREFs of ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C000822C
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x1C0007358 (ExpressRootPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0018494 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ExpressBridgeProcessAsyncHotPlugEvents(__int64 a1)
{
  __int64 v1; // rax
  bool v2; // zf
  __int64 SynchronizeContext; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  SynchronizeContext = a1;
  v5 = 0LL;
  v1 = 0LL;
  v6 = 0LL;
  if ( *(_DWORD *)a1 == 4 )
  {
    v2 = *(_DWORD *)(a1 + 1348) == 3;
    v5 = *(_QWORD *)(a1 + 1296);
    v6 = a1 + 1320;
    v1 = *(_QWORD *)(a1 + 1360);
    if ( v2 )
      v1 = *(_QWORD *)(v1 + 24);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    v5 = *(_QWORD *)(a1 + 1296);
    v6 = a1 + 1320;
    v1 = *(_QWORD *)(a1 + 1368);
  }
  return KeSynchronizeExecution(
           (PKINTERRUPT)v1,
           (PKSYNCHRONIZE_ROUTINE)ExpressBridgeSimulateHotPlugInterrupt,
           &SynchronizeContext);
}
