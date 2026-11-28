/*
 * XREFs of ?GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z @ 0x1804B1D6C
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x1804B0570 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PermissionsProvider::GetSettingsCollection(
        PermissionsProvider *this,
        ISettingsCollection **ppCollection)
{
  *ppCollection = 0LL;
  if ( this->_dwLocalThreadId == GetCurrentThreadId() )
    return ((__int64 (__fastcall *)(IUnknown *, GUID *, ISettingsCollection **))this->_spAgileCollection.ptr_->_punk->QueryInterface)(
             this->_spAgileCollection.ptr_->_punk,
             &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
             ppCollection);
  else
    return AgileGitPtr::CopyLocal(
             &this->_spAgileCollection.ptr_->_gitPtr,
             &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
             (void **)ppCollection);
}
