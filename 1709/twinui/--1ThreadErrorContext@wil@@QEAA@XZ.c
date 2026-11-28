/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x18015F168
 * Callers:
 *     _CDesktopPositioner::_GetRestorePosition_::_1_::dtor$4 @ 0x180110D44 (_CDesktopPositioner--_GetRestorePosition_--_1_--dtor$4.c)
 *     _CInputDialExperienceManager::FindApplicationController_::_1_::dtor$0 @ 0x1802852E1 (_CInputDialExperienceManager--FindApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SetApplicationController_::_1_::dtor$0 @ 0x180288740 (_CInputDialExperienceManager--SetApplicationController_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::SuppressMenu_::_1_::dtor$0 @ 0x18028A33F (_CInputDialExperienceManager--SuppressMenu_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$8 @ 0x18029CF7A (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$8.c)
 *     _AppCustomizedMenuMap::_AddPerAppCustomTools_::_1_::dtor$0 @ 0x18029FC07 (_AppCustomizedMenuMap--_AddPerAppCustomTools_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsForApp_::_1_::dtor$1 @ 0x1802A0992 (_AppCustomizedMenuMap--_GetGlobalToolsForApp_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( this->m_data )
    this->m_data->latestSubscribedFailureSequenceId = this->m_sequenceIdLast;
}
