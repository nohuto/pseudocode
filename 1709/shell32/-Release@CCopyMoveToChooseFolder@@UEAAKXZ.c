/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x180014900
 * Callers:
 *     CCopyToChooseFolder_CreateInstance @ 0x180014760 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x180014810 (CMoveToChooseFolder_CreateInstance.c)
 *     ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180014CDC (-s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CToggleRecycleConfirmation_CreateInstance @ 0x180017950 (CToggleRecycleConfirmation_CreateInstance.c)
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ @ 0x18011D610 (-Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18000D710 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1);
  return v1;
}
