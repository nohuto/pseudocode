/*
 * XREFs of ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z @ 0x1804B1DC4
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x1804B0570 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PermissionsProvider::GetSettingsProvider(PermissionsProvider *this, ISettingsProvider **ppProvider)
{
  *ppProvider = 0LL;
  if ( this->_dwLocalThreadId == GetCurrentThreadId() )
    return ((__int64 (__fastcall *)(IUnknown *, GUID *, ISettingsProvider **))this->_spAgileProvider.ptr_->_punk->QueryInterface)(
             this->_spAgileProvider.ptr_->_punk,
             &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
             ppProvider);
  else
    return AgileGitPtr::CopyLocal(
             &this->_spAgileProvider.ptr_->_gitPtr,
             &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
             (void **)ppProvider);
}
