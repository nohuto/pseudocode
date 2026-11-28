/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V?$StandardCreator@VAutoPlayTile@@@3@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x180407570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DirectUI::IClassInfo *__fastcall DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile>>::GetBaseClass(
        DirectUI::ClassInfo<SharableItemSelectorButton,DirectUI::TouchButton,DirectUI::StandardCreator<SharableItemSelectorButton> > *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return (DirectUI::IClassInfo *)DirectUI::TouchButton::GetClassInfoPtr(this, a2, a3, a4);
}
