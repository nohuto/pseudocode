/*
 * XREFs of ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C00079BC
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x1C0007358 (ExpressRootPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0018494 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0007170 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeClearSpuriousHotPlugStatus(__int64 a1)
{
  char v3; // [rsp+40h] [rbp+8h] BYREF

  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v3,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 26,
    2u);
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (__int64)&v3,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 26,
           2);
}
