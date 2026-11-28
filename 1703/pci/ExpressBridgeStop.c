/*
 * XREFs of ExpressBridgeStop @ 0x1C004DF0C
 * Callers:
 *     PciBus_Stop @ 0x1C004CA70 (PciBus_Stop.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C0014D44 (ExpressBridgeDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C00507DC (ExpressDownstreamSwitchPortDisconnectInterrupt.c)
 *     ExpressRootPortDisconnectInterrupt @ 0x1C0050838 (ExpressRootPortDisconnectInterrupt.c)
 */

__int64 __fastcall ExpressBridgeStop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 4 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (void *)(a1 + 1356),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 28,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (void *)(a1 + 1256),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2u);
    ExpressBridgeDisableInterrupts((_DWORD *)a1);
    ExpressRootPortDisconnectInterrupt(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (void *)(a1 + 1256),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2u);
    if ( *(_BYTE *)(a1 + 1288) )
    {
      ExpressBridgeDisableInterrupts((_DWORD *)a1);
      ExpressDownstreamSwitchPortDisconnectInterrupt(a1);
    }
  }
  return 0LL;
}
