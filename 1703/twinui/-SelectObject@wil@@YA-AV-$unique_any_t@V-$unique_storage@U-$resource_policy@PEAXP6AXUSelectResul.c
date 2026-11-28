/*
 * XREFs of ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUSelectResult@wil@@@Z$1?Close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z @ 0x18048BBB0
 * Callers:
 *     _lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_::operator() @ 0x180489754 (_lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_--operator().c)
 * Callees:
 *     <none>
 */

wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(wil::SelectResult),&wil::SelectResult::Close,wistd::integral_constant<unsigned __int64,0>,wil::SelectResult,0,std::nullptr_t> > > *__fastcall wil::SelectObject(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(wil::SelectResult),&wil::SelectResult::Close,wistd::integral_constant<unsigned __int64,0>,wil::SelectResult,0,std::nullptr_t> > > *result,
        HDC hdc,
        void *gdiobj)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(wil::SelectResult),&wil::SelectResult::Close,wistd::integral_constant<unsigned __int64,0>,wil::SelectResult,0,std::nullptr_t> > > *v5; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(wil::SelectResult),&wil::SelectResult::Close,wistd::integral_constant<unsigned __int64,0>,wil::SelectResult,0,std::nullptr_t> > > v6; // [rsp+20h] [rbp-18h]

  v6.m_ptr.hgdi = SelectObject(hdc, gdiobj);
  v5 = result;
  v6.m_ptr.hdc = hdc;
  *result = v6;
  return v5;
}
