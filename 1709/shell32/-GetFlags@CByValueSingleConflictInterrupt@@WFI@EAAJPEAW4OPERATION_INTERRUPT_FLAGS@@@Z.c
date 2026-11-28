/*
 * XREFs of ?GetFlags@CByValueSingleConflictInterrupt@@WFI@EAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x18011AAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CByValueSingleConflictInterrupt::GetFlags(__int64 a1, enum OPERATION_INTERRUPT_FLAGS *a2)
{
  return CByValueConfirmationInterrupt::GetFlags((CByValueConfirmationInterrupt *)(a1 - 88), a2);
}
