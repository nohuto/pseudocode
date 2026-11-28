/*
 * XREFs of ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18041233C
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x180410B10 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x180410D2C (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x180411218 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x1804A9194 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

HRESULT __fastcall SharingUI::_SyncAppSectionVisibility(
        SharingUI *this,
        DirectUI::Element *peSection,
        unsigned int *pcItems)
{
  unsigned int ChildElementCount; // eax
  int v6; // edx

  ChildElementCount = DUI_GetChildElementCount(peSection);
  v6 = 1;
  *pcItems = ChildElementCount;
  if ( !ChildElementCount )
    v6 = -3;
  return DirectUI::Element::SetLayoutPos(peSection, v6);
}
