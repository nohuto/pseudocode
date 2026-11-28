/*
 * XREFs of ?_HideSaveCancelButtons@CPreviewMetadataInner@@AEAAXXZ @ 0x1801191AC
 * Callers:
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ @ 0x180118ED8 (-_ResetPreviewPane@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x180423E1C (-_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadataInner::_HideSaveCancelButtons(CPreviewMetadataInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v2 = StrToID(L"PreviewEditMetadata");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  if ( Descendent )
    DirectUI::Element::SetVisible(Descendent, 0);
}
