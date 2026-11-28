/*
 * XREFs of ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ @ 0x18012F1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18013DF5C (-SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CSaveControlsModule::LayoutInitialized(struct IUnknown **this)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax
  CSaveControlsModuleInner *Descendent; // rax

  v2 = 0;
  v3 = StrToID(L"SaveControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 28), v3);
  if ( Descendent )
    return (unsigned int)CSaveControlsModuleInner::SetSite(Descendent, *(this - 2));
  return v2;
}
