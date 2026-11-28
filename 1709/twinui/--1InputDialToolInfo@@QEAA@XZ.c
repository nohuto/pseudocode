/*
 * XREFs of ??1InputDialToolInfo@@QEAA@XZ @ 0x180283E00
 * Callers:
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$0 @ 0x18028B3DA (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x18028BFA9 (_InputDialMenuStateModel--AddFontIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x18028C1FB (_InputDialMenuStateModel--AddIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x18028C7FF (_InputDialMenuStateModel--AddKnownIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::_AddGlobalTool_::_1_::dtor$2 @ 0x18028F8B5 (_InputDialMenuStateModel--_AddGlobalTool_--_1_--dtor$2.c)
 *     __lambda_bef8c4d405c7ce9b6b19c6c6dcb163f7_::operator()_::_1_::dtor$4 @ 0x18029B574 (__lambda_bef8c4d405c7ce9b6b19c6c6dcb163f7_--operator()_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::dtor$2 @ 0x1802A02CF (_AppCustomizedMenuMap--_CreateGlobalInputDialMenuItemListFromToolIdList_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall InputDialToolInfo::~InputDialToolInfo(InputDialToolInfo *this)
{
  std::wstring::_Tidy(&this->Text, 1, 0LL);
  std::wstring::_Tidy(&this->IconText, 1, 0LL);
}
