/*
 * XREFs of ?_ShowSection@SharingUI@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804FA85C
 * Callers:
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804FACD8 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SharingUI::_ShowSection(SharingUI *this, struct DirectUI::Element *a2, char a3)
{
  return DirectUI::Element::SetLayoutPos(a2, a3 != 0 ? 1 : -3);
}
