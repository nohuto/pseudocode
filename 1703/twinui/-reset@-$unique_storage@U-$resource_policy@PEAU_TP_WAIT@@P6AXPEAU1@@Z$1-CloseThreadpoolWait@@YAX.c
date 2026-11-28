/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?CloseThreadpoolWait@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x1800CCA18
 * Callers:
 *     ?OnMessage@CHostExperienceManager@@UEAAJI_K_J@Z @ 0x180044720 (-OnMessage@CHostExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800448B0 (-OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t>>::reset(
        wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (__cdecl*)(_TP_WAIT *),&CloseThreadpoolWait,wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t> > *this,
        _TP_WAIT *ptr)
{
  _TP_WAIT *m_ptr; // rsi
  DWORD LastError; // ebx

  m_ptr = this->m_ptr;
  if ( this->m_ptr )
  {
    LastError = GetLastError();
    CloseThreadpoolWait(m_ptr);
    SetLastError(LastError);
  }
  this->m_ptr = ptr;
}
