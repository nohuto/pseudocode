/*
 * XREFs of ?Release@CHistoryCommand@@UEAAKXZ @ 0x1802D1EA0
 * Callers:
 *     ?Release@CHistoryCommand@@WBA@EAAKXZ @ 0x1801B47B0 (-Release@CHistoryCommand@@WBA@EAAKXZ.c)
 *     CHistoryCommand_CreateInstance @ 0x1802D6E60 (CHistoryCommand_CreateInstance.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x1802CDFF0 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CHistoryCommand::Release(CHistoryCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'((CPropertyValue **)this, 1);
  return v1;
}
