/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSelectResult@wil@@@Z$1?Close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180489598
 * Callers:
 *     __lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_::operator()_::_1_::dtor$1 @ 0x18048984B (__lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(wil::SelectResult),&public: static void wil::SelectResult::Close(wil::SelectResult),wistd::integral_constant<unsigned __int64,0>,wil::SelectResult,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(wil::SelectResult),&public: static void wil::SelectResult::Close(wil::SelectResult),wistd::integral_constant<unsigned __int64,0>,wil::SelectResult,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(wil::SelectResult),&wil::SelectResult::Close,wistd::integral_constant<unsigned __int64,0>,wil::SelectResult,0,std::nullptr_t> > > *this)
{
  if ( this->m_ptr.hgdi )
    SelectObject((HDC)_mm_srli_si128(*(__m128i *)this, 8).m128i_i64[0], this->m_ptr.hgdi);
}
