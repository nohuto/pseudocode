/*
 * XREFs of ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x1804C3468
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x1804C377C (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804CDD10 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804C3B4C (-_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_LoadIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804C3CB8 (-_LoadIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 */

int __fastcall CDesktopIconPropSheetPage::LoadState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  int result; // eax

  result = CDesktopIconPropSheetPage::_LoadIconState(this, a2);
  if ( result >= 0 )
    return CDesktopIconPropSheetPage::_LoadDeskIconState(this, a2);
  return result;
}
