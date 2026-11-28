/*
 * XREFs of ?Release@CCommandButtonSite@@UEAAKXZ @ 0x180387420
 * Callers:
 *     ?Release@CCommandButtonSite@@WBA@EAAKXZ @ 0x18017BE20 (-Release@CCommandButtonSite@@WBA@EAAKXZ.c)
 *     ?Release@CCommandButtonSite@@WBI@EAAKXZ @ 0x18017BE30 (-Release@CCommandButtonSite@@WBI@EAAKXZ.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180387F2C (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18026E110 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandButtonSite::Release(CCommandButtonSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'((CRecycleBinManager **)this, 1);
  return v1;
}
