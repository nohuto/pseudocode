/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801F6F98
 * Callers:
 *     _ApplicationIdentityInfo::GetPackagePath_::_1_::dtor$1 @ 0x1801F809D (_ApplicationIdentityInfo--GetPackagePath_--_1_--dtor$1.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1802939BC (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__cdecl*)(void *),&LocalFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *this)
{
  wchar_t *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    LocalFree(m_ptr);
}
