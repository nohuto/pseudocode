/*
 * XREFs of ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804FACD8
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1804F9568 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1804F972C (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804F9B98 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180574428 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

int __fastcall SharingUI::_SyncAppSectionVisibility(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int ChildElementCount; // eax
  SharingUI *v6; // rcx

  ChildElementCount = DUI_GetChildElementCount(a2);
  *a3 = ChildElementCount;
  return SharingUI::_ShowSection(v6, a2, ChildElementCount != 0);
}
