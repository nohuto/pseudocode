/*
 * XREFs of ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x180258584
 * Callers:
 *     ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x1802576B0 (-LoadFonts@BadgeWindow@@AEAAJI@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x18025841C (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>>::swap(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t> > > *this,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t> > > *other)
{
  HFONT__ *m_ptr; // rbx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t> > > self; // [rsp+20h] [rbp-18h] BYREF

  m_ptr = this->m_ptr;
  this->m_ptr = 0LL;
  if ( this != other )
  {
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > *)this,
      (HBITMAP__ *)other->m_ptr);
    other->m_ptr = 0LL;
  }
  if ( other != &self )
  {
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,0,std::nullptr_t> > *)other,
      (HBITMAP__ *)m_ptr);
    m_ptr = 0LL;
  }
  if ( m_ptr )
    DeleteObject(m_ptr);
}
