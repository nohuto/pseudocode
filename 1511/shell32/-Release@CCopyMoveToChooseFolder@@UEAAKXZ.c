/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1804B1C30
 * Callers:
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ @ 0x180182730 (-Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ.c)
 *     CHistoryCommand_CreateInstance @ 0x180277230 (CHistoryCommand_CreateInstance.c)
 *     CToggleRecycleConfirmation_CreateInstance @ 0x180277B20 (CToggleRecycleConfirmation_CreateInstance.c)
 *     ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B4FB8 (-s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CCopyToChooseFolder_CreateInstance @ 0x1804B7610 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x1804B7920 (CMoveToChooseFolder_CreateInstance.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18026E110 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'((CRecycleBinManager **)this, 1);
  return v1;
}
