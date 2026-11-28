/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801616EC
 * Callers:
 *     _FullscreenCXHExperienceManagerBase::_FullscreenCXHExperienceManagerBase_::_1_::dtor$4 @ 0x18033C45F (_FullscreenCXHExperienceManagerBase--_FullscreenCXHExperienceManagerBase_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (__cdecl*)(HWND__ *),&DestroyWindow,wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t> > > *this)
{
  HWND__ *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    DestroyWindow(m_ptr);
}
