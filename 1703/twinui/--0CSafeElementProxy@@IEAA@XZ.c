/*
 * XREFs of ??0CSafeElementProxy@@IEAA@XZ @ 0x1803E167C
 * Callers:
 *     ??0SettingsController@@IEAA@XZ @ 0x1803E16C8 (--0SettingsController@@IEAA@XZ.c)
 *     ??0AccountsSettingsController@@IEAA@XZ @ 0x1803E55F0 (--0AccountsSettingsController@@IEAA@XZ.c)
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1804ED440 (-Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementProxy::CSafeElementProxy(CSafeElementProxy *this)
{
  this->__vftable = (CSafeElementProxy_vtbl *)CSafeElementProxy::`vftable';
  this->_speAttached._pe = 0LL;
  this->_speAttached.__vftable = (CSafeElementPtr<DirectUI::Element>_vtbl *)CSafeElementPtr<DirectUI::Element>::`vftable';
  this->_hgSync = 0LL;
  this->_cRef = 1;
  this->_dwUIThreadId = GetCurrentThreadId();
  InitializeSRWLock(&this->_srwlock);
}
