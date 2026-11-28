/*
 * XREFs of ??1InputDialToolInfo@@QEAA@XZ @ 0x18018A2F0
 * Callers:
 *     _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::dtor$2 @ 0x18013C674 (_AppCustomizedMenuMap--_CreateGlobalInputDialMenuItemListFromToolIdList_--_1_--dtor$2.c)
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$0 @ 0x18013C8C0 (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$0.c)
 *     _InputDialMenuStateModel::_AddGlobalTool_::_1_::dtor$2 @ 0x18013CAD5 (_InputDialMenuStateModel--_AddGlobalTool_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x18013CB2F (_InputDialMenuStateModel--AddFontIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x18013CB89 (_InputDialMenuStateModel--AddKnownIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     _InputDialMenuStateModel::AddIconEntryToCustomMenuSection_::_1_::dtor$2 @ 0x18013CBE3 (_InputDialMenuStateModel--AddIconEntryToCustomMenuSection_--_1_--dtor$2.c)
 *     __lambda_d34f1b016cab73b1217b61f91ca733bc_::operator()_::_1_::dtor$4 @ 0x18013CD30 (__lambda_d34f1b016cab73b1217b61f91ca733bc_--operator()_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall InputDialToolInfo::~InputDialToolInfo(InputDialToolInfo *this)
{
  std::wstring::_Tidy(&this->Text, 1, 0LL);
  std::wstring::_Tidy(&this->IconText, 1, 0LL);
}
