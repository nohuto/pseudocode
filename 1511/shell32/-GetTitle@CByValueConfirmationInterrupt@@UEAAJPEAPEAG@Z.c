/*
 * XREFs of ?GetTitle@CByValueConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1803DA140
 * Callers:
 *     ?GetTitle@CByValueSingleConflictInterrupt@@WFA@EAAJPEAPEAG@Z @ 0x18017EBD0 (-GetTitle@CByValueSingleConflictInterrupt@@WFA@EAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CByValueConfirmationInterrupt::GetTitle(CByValueConfirmationInterrupt *this, unsigned __int16 **a2)
{
  return CByValueOperationInterrupt::GetTitle(this, a2);
}
