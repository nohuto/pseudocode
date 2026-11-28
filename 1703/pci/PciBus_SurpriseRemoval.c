/*
 * XREFs of PciBus_SurpriseRemoval @ 0x1C004CAB0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeDisableInterrupts @ 0x1C0014D44 (ExpressBridgeDisableInterrupts.c)
 *     PciBeginStateTransition @ 0x1C00333A0 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x1C003A09C (PciCommitStateTransition.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C004DE78 (ExpressBridgeDisconnectInterrupt.c)
 */

__int64 __fastcall PciBus_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rcx

  result = PciBeginStateTransition(a3, 4);
  if ( (int)result >= 0 )
  {
    PciCommitStateTransition(a3, 4u);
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
