/*
 * XREFs of ExpressBridgeRetrainLink @ 0x1C0005F90
 * Callers:
 *     PciPowerUpDevice @ 0x1C00156EC (PciPowerUpDevice.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C004062C (ExpressBridgeEnableCommonClockConfiguration.c)
 * Callees:
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C000562C (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0005D84 (ExpressBridgeStallForLinkRetrain.c)
 *     PciWriteSlotConfig @ 0x1C0006090 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeRetrainLink(__int64 a1)
{
  __int64 v2; // rdi
  __int16 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    v2 = a1 + 1264;
    if ( (*(_WORD *)(a1 + 1264) & 0x40) != 0 )
    {
      v4 = *(_WORD *)(a1 + 1264);
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, 0);
      v4 &= 0xFFFCu;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
        &v4,
        (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
        2);
      ExpressBridgeStallForLinkRetrain(a1);
      v4 |= 0x20u;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
        &v4,
        (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
        2);
      ExpressBridgeStallForLinkRetrain(a1);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
        *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL),
        v2,
        (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
        2);
      ExpressEnableDisableDownstreamLinkStatesForRetrain(a1, 1);
    }
  }
  return 0LL;
}
