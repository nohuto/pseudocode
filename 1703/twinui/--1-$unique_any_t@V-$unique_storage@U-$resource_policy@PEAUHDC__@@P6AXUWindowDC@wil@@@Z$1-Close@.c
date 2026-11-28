/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUWindowDC@wil@@@Z$1?Close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18034406C
 * Callers:
 *     _NotesManager::s_NotesBackgroundWndProc_::_1_::dtor$0 @ 0x180367B78 (_NotesManager--s_NotesBackgroundWndProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::WindowDC),&public: static void wil::WindowDC::Close(wil::WindowDC),wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::WindowDC),&public: static void wil::WindowDC::Close(wil::WindowDC),wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::WindowDC),&wil::WindowDC::Close,wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t> > > *this)
{
  if ( this->m_ptr.dc )
    ReleaseDC((HWND)_mm_srli_si128(*(__m128i *)this, 8).m128i_i64[0], this->m_ptr.dc);
}
