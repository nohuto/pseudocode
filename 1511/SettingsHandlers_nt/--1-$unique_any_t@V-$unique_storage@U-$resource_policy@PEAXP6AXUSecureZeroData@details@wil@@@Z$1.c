/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@Z$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801D44F8
 * Callers:
 *     _SystemSettings::DataModel::CAddPinSetting::AddLocalPin_::_1_::dtor$1 @ 0x1801D6FA9 (_SystemSettings--DataModel--CAddPinSetting--AddLocalPin_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAddPinSetting::AddLocalPin_::_1_::dtor$2 @ 0x1801D6FB5 (_SystemSettings--DataModel--CAddPinSetting--AddLocalPin_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::InvokeAdConnectedPinReset_::_1_::dtor$1 @ 0x1801DFB19 (_SystemSettings--DataModel--InvokeAdConnectedPinReset_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::InvokeAdConnectedPinReset_::_1_::dtor$2 @ 0x1801DFB25 (_SystemSettings--DataModel--InvokeAdConnectedPinReset_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::InvokeLocalPinReset_::_1_::dtor$1 @ 0x1801DFE51 (_SystemSettings--DataModel--InvokeLocalPinReset_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::InvokeLocalPinReset_::_1_::dtor$2 @ 0x1801DFE5D (_SystemSettings--DataModel--InvokeLocalPinReset_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::VerifyUserCredentials_::_1_::dtor$0 @ 0x1801EAD65 (_SystemSettings--DataModel--VerifyUserCredentials_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::VerifyUserCredentials_::_1_::dtor$1 @ 0x1801EAD71 (_SystemSettings--DataModel--VerifyUserCredentials_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAddPinSetting::_AddAdPin_::_1_::dtor$0 @ 0x1801EB018 (_SystemSettings--DataModel--CAddPinSetting--_AddAdPin_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAddPinSetting::_AddAdPin_::_1_::dtor$1 @ 0x1801EB024 (_SystemSettings--DataModel--CAddPinSetting--_AddAdPin_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(wil::details::SecureZeroData),&public: static void wil::details::SecureZeroData::Close(wil::details::SecureZeroData),wistd::integral_constant<unsigned __int64,0>,wil::details::SecureZeroData,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(wil::details::SecureZeroData),&public: static void wil::details::SecureZeroData::Close(wil::details::SecureZeroData),wistd::integral_constant<unsigned __int64,0>,wil::details::SecureZeroData,0,std::nullptr_t>>>(
        void **a1)
{
  void *result; // rax

  result = *a1;
  if ( *a1 )
  {
    result = 0LL;
    memset(*a1, 0, _mm_srli_si128(*(__m128i *)a1, 8).m128i_u64[0]);
  }
  return result;
}
