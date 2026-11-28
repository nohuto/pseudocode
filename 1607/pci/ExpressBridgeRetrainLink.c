/*
 * XREFs of ExpressBridgeRetrainLink @ 0x1C0002A80
 * Callers:
 *     PciPowerUpDevice @ 0x1C00014AC (PciPowerUpDevice.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C002CBD8 (ExpressBridgeEnableCommonClockConfiguration.c)
 * Callees:
 *     ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0002980 (ExpressEnableDisableDownstreamLinkStatesForRetrain.c)
 *     PciWriteSlotConfig @ 0x1C0002B80 (PciWriteSlotConfig.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0002C00 (ExpressBridgeStallForLinkRetrain.c)
 */

__int64 __fastcall ExpressBridgeRetrainLink(__int64 a1)
{
  __int64 v2; // rdi
  __int16 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    v2 = a1 + 1256;
    if ( (*(_WORD *)(a1 + 1256) & 0x40) != 0 )
    {
      v4 = *(_WORD *)(a1 + 1256);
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
