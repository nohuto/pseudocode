/*
 * XREFs of _NotesManager::s_NotesBackgroundWndProc_::_1_::dtor$0 @ 0x18044FA33
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall NotesManager::s_NotesBackgroundWndProc_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::WindowDC),&public: static void wil::WindowDC::Close(wil::WindowDC),wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::WindowDC),&public: static void wil::WindowDC::Close(wil::WindowDC),wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t>>>((__m128i *)(a2 + 40));
}
