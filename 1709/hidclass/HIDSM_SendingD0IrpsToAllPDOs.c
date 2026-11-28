/*
 * XREFs of HIDSM_SendingD0IrpsToAllPDOs @ 0x1C00192E0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C00173DC (HidpFdoSendD0IrpsToAllPDOs.c)
 */

__int64 __fastcall HIDSM_SendingD0IrpsToAllPDOs(__int64 a1)
{
  HidpFdoSendD0IrpsToAllPDOs(*(_QWORD *)(a1 + 960));
  return 2013LL;
}
