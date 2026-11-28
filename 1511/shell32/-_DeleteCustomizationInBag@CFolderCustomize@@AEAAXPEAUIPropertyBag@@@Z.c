/*
 * XREFs of ?_DeleteCustomizationInBag@CFolderCustomize@@AEAAXPEAUIPropertyBag@@@Z @ 0x18028529C
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z @ 0x180284E1C (-_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFolderCustomize::_DeleteCustomizationInBag(CFolderCustomize *this, struct IPropertyBag *a2)
{
  PSPropertyBag_Delete(a2, L"FolderType");
  PSPropertyBag_Delete(a2, L"Logo");
  PSPropertyBag_Delete(a2, L"Mode");
  PSPropertyBag_Delete(a2, L"Vid");
}
