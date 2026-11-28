/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AJPEAX@Z$1?CflFreeBuffer@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18033D6C4
 * Callers:
 *     ?GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z @ 0x1800FC704 (-GetGenericCloudExperienceHostInfo@@YAJPEAPEAU_CXH_SCENARIO_INFO@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__cdecl*)(void *),&CflFreeBuffer,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (*)(void *),&long CflFreeBuffer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,long (__cdecl*)(void *),&CflFreeBuffer,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *this)
{
  wchar_t *m_ptr; // rsi
  DWORD LastError; // ebx

  m_ptr = this->m_ptr;
  if ( this->m_ptr )
  {
    LastError = GetLastError();
    CflFreeBuffer(m_ptr);
    SetLastError(LastError);
  }
  this->m_ptr = 0LL;
  return this;
}
