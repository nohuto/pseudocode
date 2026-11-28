/*
 * XREFs of ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0006890
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x1C0006278 (ExpressRootPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C001A25C (ExpressDownstreamSwitchPortEnableInterrupts.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005E30 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006090 (PciWriteSlotConfig.c)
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
