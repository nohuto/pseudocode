/*
 * XREFs of ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C00021B8
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x1C00028DC (ExpressRootPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0016A3C (ExpressDownstreamSwitchPortEnableInterrupts.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0002B80 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002CA0 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeClearSpuriousHotPlugStatus(__int64 a1)
{
  char v3; // [rsp+40h] [rbp+8h] BYREF

  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v3,
    (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 26,
    2);
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
           *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
           &v3,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 26,
           2);
}
