/*
 * XREFs of USBPORTRTPM_DisarmingForWakeOnPowerRequired @ 0x1C0040E00
 * Callers:
 *     <none>
 * Callees:
 *     USBPORTRTPM_DisarmForWakeFromS0 @ 0x1C003FE08 (USBPORTRTPM_DisarmForWakeFromS0.c)
 */

__int64 __fastcall USBPORTRTPM_DisarmingForWakeOnPowerRequired(__int64 a1)
{
  USBPORTRTPM_DisarmForWakeFromS0(*(_QWORD *)(a1 + 968));
  return 1000LL;
}
