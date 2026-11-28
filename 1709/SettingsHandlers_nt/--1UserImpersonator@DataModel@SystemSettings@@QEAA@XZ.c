/*
 * XREFs of ??1UserImpersonator@DataModel@SystemSettings@@QEAA@XZ @ 0x180055AEC
 * Callers:
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CCollectionSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x18006A4C7 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CCollec_ea_18006A4C7.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CDataSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x180071877 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CDataSetting_--s_Get.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CListSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x180071917 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CListSetting_--s_Get.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CInBoxATBoolStateSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x18007B437 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CInBoxA_ea_18007B437.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_Microsoft::WRL::RuntimeClass_IInspectable___::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x18008C097 (_SystemSettings--DataModel--CGetValueAsyncHelper_Microsoft--WRL--RuntimeClass_IInspectable___--s.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CBoolSetting_True_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800CFF77 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CBoolSe_ea_1800CFF77.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CActionSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1801C6E37 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CActionSetting_--s_G.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::UserImpersonator::~UserImpersonator(
        SystemSettings::DataModel::UserImpersonator *this)
{
  if ( *(_BYTE *)this )
  {
    RevertToSelf();
    *(_BYTE *)this = 0;
  }
}
