/*
 * XREFs of ?GetFlags@CByValueConfirmationInterrupt@@WFA@EAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x18017EB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetFlags(__int64 a1, int *a2)
{
  return CTravelLog::GetJourneyOffset((CTravelLog *)(a1 - 80), a2);
}
