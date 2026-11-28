/*
 * XREFs of ??_E?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@UEAAPEAXI@Z @ 0x1802824A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *__fastcall DirectUI::ClassInfo<CSimpleAppList,DirectUI::ItemList,DirectUI::StandardCreator<CSimpleAppList>>::`vector deleting destructor'(
        DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *this,
        char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
