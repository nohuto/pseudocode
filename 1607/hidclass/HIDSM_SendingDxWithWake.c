/*
 * XREFs of HIDSM_SendingDxWithWake @ 0x1C0005460
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendDxIrp @ 0x1C000547C (HidpFdoSendDxIrp.c)
 */

__int64 __fastcall HIDSM_SendingDxWithWake(__int64 a1)
{
  HidpFdoSendDxIrp(*(PVOID *)(a1 + 960));
  return 2013LL;
}
