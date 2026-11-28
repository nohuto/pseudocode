/*
 * XREFs of ?GetJourneyOffset@CTravelLog@@UEAAJPEAH@Z @ 0x1801864E0
 * Callers:
 *     ?GetFlags@CByValueConfirmationInterrupt@@WFA@EAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x18017EB80 (-GetFlags@CByValueConfirmationInterrupt@@WFA@EAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::GetJourneyOffset(CTravelLog *this, int *a2)
{
  *a2 = *((_DWORD *)this + 12);
  return 0LL;
}
