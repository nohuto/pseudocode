/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x18018735C
 * Callers:
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$8 @ 0x18013C4EE (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$8.c)
 *     _AppCustomizedMenuMap::_AddPerAppCustomTools_::_1_::dtor$0 @ 0x18013C6C2 (_AppCustomizedMenuMap--_AddPerAppCustomTools_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$1 @ 0x18013C717 (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$1.c)
 *     _CInputDialExperienceManager::SuppressMenu_::_1_::dtor$0 @ 0x1802A28D1 (_CInputDialExperienceManager--SuppressMenu_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( this->m_data )
    this->m_data->latestSubscribedFailureSequenceId = this->m_sequenceIdLast;
}
