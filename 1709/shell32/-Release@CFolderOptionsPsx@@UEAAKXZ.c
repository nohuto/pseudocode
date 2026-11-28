/*
 * XREFs of ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x18043A010
 * Callers:
 *     ?Release@CFolderOptionsPsx@@W7EAAKXZ @ 0x18011D820 (-Release@CFolderOptionsPsx@@W7EAAKXZ.c)
 *     ?Release@CFolderOptionsPsx@@WBA@EAAKXZ @ 0x18011D830 (-Release@CFolderOptionsPsx@@WBA@EAAKXZ.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180439DF0 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?PropCallback@CFolderOptionsPsx@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x180439FD0 (-PropCallback@CFolderOptionsPsx@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     CFolderOptionsPsx_CreateInstance @ 0x18043A040 (CFolderOptionsPsx_CreateInstance.c)
 * Callees:
 *     ??_ECFolderOptionsPsx@@EEAAPEAXI@Z @ 0x180439D60 (--_ECFolderOptionsPsx@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderOptionsPsx::Release(CFolderOptionsPsx *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CFolderOptionsPsx::`vector deleting destructor'(this, 1);
  return v1;
}
