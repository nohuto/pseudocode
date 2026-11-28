/*
 * XREFs of ?_DeleteCustomizationInBag@CFolderCustomize@@AEAAXPEAUIPropertyBag@@@Z @ 0x1802E4270
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z @ 0x1802E3E2C (-_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z.c)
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
