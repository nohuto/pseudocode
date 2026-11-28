/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18005C3F4
 * Callers:
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CCollectionSetting_::StartGetValueAsyncWork_::_1_::dtor$1 @ 0x18006CA75 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CCollec_ea_18006CA75.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CDataSetting_::StartGetValueAsyncWork_::_1_::dtor$1 @ 0x180073E85 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CDataSe_ea_180073E85.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CListSetting_::StartGetValueAsyncWork_::_1_::dtor$1 @ 0x1800740A5 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CListSe_ea_1800740A5.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CInBoxATBoolStateSetting_::StartGetValueAsyncWork_::_1_::dtor$1 @ 0x18007C075 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CInBoxA_ea_18007C075.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_Microsoft::WRL::RuntimeClass_IInspectable_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil_Microsoft::WRL::Details::Nil___::StartGetValueAsyncWork_::_1_::dtor$1 @ 0x18008B882 (_SystemSettings--DataModel--CGetValueAsyncHelper_Microsoft--WRL--RuntimeClass_IInsp_ea_18008B882.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CBoolSetting_True_::StartGetValueAsyncWork_::_1_::dtor$1 @ 0x1800EA1A5 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CBoolSe_ea_1800EA1A5.c)
 *     _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CActionSetting_::StartGetValueAsyncWork_::_1_::dtor$1 @ 0x1801F3275 (_SystemSettings--DataModel--CGetValueAsyncHelper_SystemSettings--DataModel--CAction_ea_1801F3275.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x180070850 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

__int64 __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
    return wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
             *(_QWORD *)a1,
             *(_QWORD *)(a1 + 8));
  return result;
}
