/*
 * XREFs of PciBus_SurpriseRemoval @ 0x1C0048FF0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeDisableInterrupts @ 0x1C00132A8 (ExpressBridgeDisableInterrupts.c)
 *     PciBeginStateTransition @ 0x1C00348C0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C0034A1C (PciCommitStateTransition.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C004A300 (ExpressBridgeDisconnectInterrupt.c)
 */

__int64 __fastcall PciBus_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rcx
  _DWORD *v8; // rcx

  result = PciBeginStateTransition(a3, 4LL, a3);
  if ( (int)result >= 0 )
  {
    PciCommitStateTransition(a3, 4LL, v5);
    v7 = *(_QWORD *)(a3 + 96);
    if ( v7 )
    {
      v8 = *(_DWORD **)(v7 + 672);
      if ( v8 )
      {
        ExpressBridgeDisableInterrupts(v8);
        ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL));
      }
    }
    return PciBeginStateTransition(a3, 2LL, v6);
  }
  return result;
}
