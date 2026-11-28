/*
 * XREFs of ?OnDestroy@CMetadataElement@@UEAAXXZ @ 0x1801218F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CMetadataElement::OnDestroy(CMetadataElement *this)
{
  SafeRelease<IViewSettings>((__int64 *)this + 25);
  SafeRelease<IViewSettings>((__int64 *)this + 26);
  *((_BYTE *)this + 261) = 1;
  DirectUI::Element::OnDestroy(this);
}
