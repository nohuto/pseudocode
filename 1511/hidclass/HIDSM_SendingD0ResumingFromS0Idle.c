/*
 * XREFs of HIDSM_SendingD0ResumingFromS0Idle @ 0x1C0014000
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C00127CC (HidpFdoSendD0IrpInS0Idle.c)
 */

__int64 __fastcall HIDSM_SendingD0ResumingFromS0Idle(__int64 a1)
{
  HidpFdoSendD0IrpInS0Idle(*(PDEVICE_OBJECT **)(a1 + 960));
  return 1000LL;
}
