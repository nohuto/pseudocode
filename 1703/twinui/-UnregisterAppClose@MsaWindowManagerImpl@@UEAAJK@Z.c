/*
 * XREFs of ?UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z @ 0x180312BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MsaWindowManagerImpl::UnregisterAppClose(MsaWindowManagerImpl *this, unsigned int cookie)
{
  CCoSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE> > *p_rgPublish; // rdi
  IAgileReference *parray; // rsi
  AgileGitPtr existingCallback; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v8; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+58h] [rbp+20h] BYREF

  existingCallback._spAgileReference.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (Microsoft::WRL::Wrappers::CriticalSection *)&this->_rgPublish._parrayT,
    &lock);
  p_rgPublish = &this->_rgPublish;
  if ( this->_rgPublish._parray && LODWORD(this->_rgPublish._celem) == cookie )
  {
    parray = (IAgileReference *)p_rgPublish->_parray;
    if ( p_rgPublish->_parray )
    {
      parray->AddRef((IUnknown *)p_rgPublish->_parray);
      v8.ptr_ = 0LL;
      existingCallback._spAgileReference.ptr_ = parray;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_rgPublish);
    LODWORD(this->_rgPublish._celem) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&existingCallback);
  return 0LL;
}
