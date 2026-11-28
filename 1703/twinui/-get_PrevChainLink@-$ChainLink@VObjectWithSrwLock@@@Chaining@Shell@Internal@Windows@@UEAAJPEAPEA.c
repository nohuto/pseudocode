/*
 * XREFs of ?get_PrevChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@UEAAJPEAPEAUIChainLink@2345@@Z @ 0x18030D3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockShared@ObjectWithSrwLock@@IEAA?AVCAutoSRWSharedLock@@XZ @ 0x180304ACC (-LockShared@ObjectWithSrwLock@@IEAA-AVCAutoSRWSharedLock@@XZ.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::get_PrevChainLink(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        Windows::Internal::Shell::Chaining::IChainLink **ppPrev)
{
  CAutoSRWSharedLock sharedLock; // [rsp+30h] [rbp+8h] BYREF

  *ppPrev = 0LL;
  ObjectWithSrwLock::LockShared((ObjectWithSrwLock *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)], &sharedLock);
  if ( this->m_prev.ptr_ )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_prev);
    *ppPrev = this->m_prev.ptr_;
  }
  if ( sharedLock._psrwLock )
    ReleaseSRWLockShared(&sharedLock._psrwLock->m_SRWLock);
  return 0LL;
}
