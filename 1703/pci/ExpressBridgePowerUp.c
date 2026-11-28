/*
 * XREFs of ExpressBridgePowerUp @ 0x1C0015150
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0010D00 (PciBusPowerUpCompletion.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0007170 (PciWriteSlotConfig.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0007358 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0015588 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0018494 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 */

__int64 __fastcall ExpressBridgePowerUp(__int64 a1)
{
  char v3; // [rsp+40h] [rbp+8h] BYREF
  __int16 v4; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)a1 == 4 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1356,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 28,
      2);
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1256,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      &v4,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 8,
      2u);
    v4 ^= (v4 ^ (32 * *(_WORD *)(a1 + 1352))) & 0xE0;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (__int64)&v4,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 8,
      2);
    ExpressRootPortHandlePmeEventOnPowerUp(a1, &v3);
    if ( !v3 )
      ExpressRootPortEnableInterrupts(a1);
  }
  else if ( *(_DWORD *)a1 == 6 )
  {
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1256,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2);
    if ( *(_BYTE *)(a1 + 1288) )
      ExpressDownstreamSwitchPortEnableInterrupts(a1);
  }
  return 0LL;
}
