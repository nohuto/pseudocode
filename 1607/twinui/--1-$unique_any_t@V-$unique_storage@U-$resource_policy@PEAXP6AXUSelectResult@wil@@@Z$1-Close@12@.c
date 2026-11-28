/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSelectResult@wil@@@Z$1?Close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180555374
 * Callers:
 *     __lambda_8104037cf2534a7fb160787021d7a2ec_::operator()_::_1_::dtor$1 @ 0x180555747 (__lambda_8104037cf2534a7fb160787021d7a2ec_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HGDIOBJ __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(wil::SelectResult),&public: static void wil::SelectResult::Close(wil::SelectResult),wistd::integral_constant<unsigned __int64,0>,wil::SelectResult,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(wil::SelectResult),&public: static void wil::SelectResult::Close(wil::SelectResult),wistd::integral_constant<unsigned __int64,0>,wil::SelectResult,0,std::nullptr_t>>>(
        __m128i *a1)
{
  HGDIOBJ result; // rax

  result = (HGDIOBJ)a1->m128i_i64[0];
  if ( a1->m128i_i64[0] )
    return SelectObject((HDC)_mm_srli_si128(*a1, 8).m128i_i64[0], (HGDIOBJ)a1->m128i_i64[0]);
  return result;
}
