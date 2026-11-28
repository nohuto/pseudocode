/*
 * XREFs of ?OnDestroy@CMetadataElement@@UEAAXXZ @ 0x18003F3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CMetadataElement::OnDestroy(CMetadataElement *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 25);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 26);
  *((_BYTE *)this + 261) = 1;
  DirectUI::Element::OnDestroy(this);
}
