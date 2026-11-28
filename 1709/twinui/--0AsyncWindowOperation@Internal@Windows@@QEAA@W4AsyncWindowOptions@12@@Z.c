/*
 * XREFs of ??0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z @ 0x1801A048C
 * Callers:
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x180418210 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
        Windows::Internal::AsyncWindowOperation *this,
        Windows::Internal::AsyncWindowOptions options)
{
  this->_hwndOwner = 0LL;
  this->_options = options | 1;
  this->_spWindowData.ptr_ = 0LL;
  this->_wpOperation.ptr_ = 0LL;
}
