/*
 * XREFs of EvaluateCurrentState @ 0x1C000EDB4
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C00018B0 (HidpInterruptReadComplete.c)
 *     CheckReportPowerEvent @ 0x1C00046F8 (CheckReportPowerEvent.c)
 * Callees:
 *     EvaluateFeature @ 0x1C000CE84 (EvaluateFeature.c)
 */

_BOOL8 __fastcall EvaluateCurrentState(unsigned int **a1)
{
  EvaluateFeature(a1);
  return **a1 != 1;
}
