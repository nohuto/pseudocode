/*
 * XREFs of HIDSM_SendingD0ResumingFromS0Idle @ 0x1C00149C0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C0012FC4 (HidpFdoSendD0IrpInS0Idle.c)
 */

__int64 __fastcall HIDSM_SendingD0ResumingFromS0Idle(__int64 a1)
{
  HidpFdoSendD0IrpInS0Idle(*(PDEVICE_OBJECT **)(a1 + 960));
  return 1000LL;
}
