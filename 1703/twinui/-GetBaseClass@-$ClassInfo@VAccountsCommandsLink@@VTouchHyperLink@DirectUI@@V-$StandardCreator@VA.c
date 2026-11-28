/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x180407580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DirectUI::IClassInfo *__fastcall DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>::GetBaseClass(
        DirectUI::ClassInfo<PreviousShareLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<PreviousShareLink> > *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return (DirectUI::IClassInfo *)DirectUI::TouchHyperLink::GetClassInfoPtr(this, a2, a3, a4);
}
