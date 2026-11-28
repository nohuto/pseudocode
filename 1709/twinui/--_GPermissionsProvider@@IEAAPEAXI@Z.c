/*
 * XREFs of ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x1804B1C64
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke @ 0x1804B1510 (CSafeElementProxy--InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___--DoInvoke.c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1804B1630 (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1804B1CB8 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B8394 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

PermissionsProvider *__fastcall PermissionsProvider::`scalar deleting destructor'(PermissionsProvider *this)
{
  CAgileObjectContainer *ptr; // rcx
  CAgileObjectContainer *v3; // rcx

  CoTaskMemFree(this->_pszTitle);
  CoTaskMemFree(this->_pszDescription);
  ptr = this->_spAgileCollection.ptr_;
  if ( ptr )
  {
    this->_spAgileCollection.ptr_ = 0LL;
    CAgileObjectContainer::Release(ptr);
  }
  v3 = this->_spAgileProvider.ptr_;
  if ( this->_spAgileProvider.ptr_ )
  {
    this->_spAgileProvider.ptr_ = 0LL;
    CAgileObjectContainer::Release(v3);
  }
  operator delete(this);
  return this;
}
