/*
 * XREFs of ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x180017360
 * Callers:
 *     CCopyToChooseFolder_CreateInstance @ 0x1800171C0 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x180017270 (CMoveToChooseFolder_CreateInstance.c)
 *     ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800173EC (-s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CToggleRecycleConfirmation_CreateInstance @ 0x18001B1D0 (CToggleRecycleConfirmation_CreateInstance.c)
 *     ?Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ @ 0x18011CE10 (-Release@CCopyMoveToChooseFolder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18021E530 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyMoveToChooseFolder::Release(CCopyMoveToChooseFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1u);
  return v1;
}
