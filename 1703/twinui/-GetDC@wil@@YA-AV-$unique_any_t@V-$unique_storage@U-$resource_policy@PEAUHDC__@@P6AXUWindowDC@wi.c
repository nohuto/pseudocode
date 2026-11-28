/*
 * XREFs of ?GetDC@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUWindowDC@wil@@@Z$1?Close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHWND__@@@Z @ 0x1803469CC
 * Callers:
 *     ?s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803679A0 (-s_NotesBackgroundWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::WindowDC),&wil::WindowDC::Close,wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t> > > *__fastcall wil::GetDC(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::WindowDC),&wil::WindowDC::Close,wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t> > > *result,
        HWND hwnd)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::WindowDC),&wil::WindowDC::Close,wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t> > > *v4; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::WindowDC),&wil::WindowDC::Close,wistd::integral_constant<unsigned __int64,0>,wil::WindowDC,0,std::nullptr_t> > > v5; // [rsp+20h] [rbp-18h]

  v5.m_ptr.dc = GetDC(hwnd);
  v4 = result;
  v5.m_ptr.hwnd = hwnd;
  *result = v5;
  return v4;
}
