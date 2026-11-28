/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@Z$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180200170
 * Callers:
 *     _SystemSettings::DataModel::InvokeAdConnectedPinReset_::_1_::dtor$1 @ 0x18020BB26 (_SystemSettings--DataModel--InvokeAdConnectedPinReset_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::InvokeAdConnectedPinReset_::_1_::dtor$2 @ 0x18020BB32 (_SystemSettings--DataModel--InvokeAdConnectedPinReset_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::InvokeLocalPinReset_::_1_::dtor$1 @ 0x18020BE72 (_SystemSettings--DataModel--InvokeLocalPinReset_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::InvokeLocalPinReset_::_1_::dtor$2 @ 0x18020BE7E (_SystemSettings--DataModel--InvokeLocalPinReset_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::VerifyUserCredentials_::_1_::dtor$0 @ 0x1802184ED (_SystemSettings--DataModel--VerifyUserCredentials_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::VerifyUserCredentials_::_1_::dtor$1 @ 0x1802184F9 (_SystemSettings--DataModel--VerifyUserCredentials_--_1_--dtor$1.c)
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
