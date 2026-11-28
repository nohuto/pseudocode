/*
 * XREFs of ??1UserImpersonator@DataModel@SystemSettings@@QEAA@XZ @ 0x18005CA98
 * Callers:
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CDataSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800747B7 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CDataSetting_--s_Get.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CListSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x180074857 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CListSetting_--s_Get.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CInBoxATBoolStateSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x18007C117 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CInBoxA_ea_18007C117.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_Microsoft::WRL::RuntimeClass_IInspectable_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil___::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x18008D0F7 (_SystemSettings--DataModel--CGetValueAsyncHelper_Microsoft--WRL--RuntimeClass_IInsp_ea_18008D0F7.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CBoolSetting_True_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1800F1457 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CBoolSe_ea_1800F1457.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CActionSetting_::s_GetValueAsyncThread_::_1_::dtor$0 @ 0x1801F3547 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CActionSetting_--s_G.c)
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
