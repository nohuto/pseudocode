/*
 * XREFs of PciBus_SurpriseRemoval @ 0x1C004EB40
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeDisableInterrupts @ 0x1C001680C (ExpressBridgeDisableInterrupts.c)
 *     PciCommitStateTransition @ 0x1C0034010 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0035C70 (PciBeginStateTransition.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C004FF28 (ExpressBridgeDisconnectInterrupt.c)
 */

__int64 __fastcall PciBus_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rcx

  result = PciBeginStateTransition(a3, 4);
  if ( (int)result >= 0 )
  {
    PciCommitStateTransition(a3, 4);
    v5 = *(_QWORD *)(a3 + 96);
    if ( v5 )
    {
      v6 = *(_DWORD **)(v5 + 672);
      if ( v6 )
      {
        ExpressBridgeDisableInterrupts(v6);
        ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL));
      }
    }
    return PciBeginStateTransition(a3, 2);
  }
  return result;
}
