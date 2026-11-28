/*
 * XREFs of ?Release@CCommandButtonSite@@UEAAKXZ @ 0x1802EDB50
 * Callers:
 *     ?Release@CCommandButtonSite@@WBA@EAAKXZ @ 0x180117DC0 (-Release@CCommandButtonSite@@WBA@EAAKXZ.c)
 *     ?Release@CCommandButtonSite@@WBI@EAAKXZ @ 0x180117DD0 (-Release@CCommandButtonSite@@WBI@EAAKXZ.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EE5FC (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z @ 0x18000D710 (--_ECToggleRecyclePromptCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandButtonSite::Release(CCommandButtonSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CToggleRecyclePromptCommand::`vector deleting destructor'(this, 1);
  return v1;
}
