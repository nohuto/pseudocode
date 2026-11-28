/*
 * XREFs of ?RegisterForAppClose@MsaWindowManagerImpl@@UEAAJPEAUIMsaWindowManagerAppCloseNotification@@PEAK@Z @ 0x180312720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MsaWindowManagerImpl::RegisterForAppClose(
        MsaWindowManagerImpl *this,
        IMsaWindowManagerAppCloseNotification *pNotification,
        unsigned int *pCookie)
{
  IAgileReference *v3; // rbx
  int AgileReference; // esi
  IAgileReference *v7; // rcx
  IAgileReference *parray; // rsi
  unsigned int v9; // eax
  AgileGitPtr callback; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v13; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  IAgileReference *ppAgileReference; // [rsp+68h] [rbp+28h] BYREF
  AgileGitPtr existingCallback; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0LL;
  existingCallback._spAgileReference.ptr_ = 0LL;
  callback._spAgileReference.ptr_ = 0LL;
  if ( !pNotification )
    goto LABEL_9;
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
                     pNotification,
                     &ppAgileReference);
  if ( AgileReference < 0 )
  {
    v7 = ppAgileReference;
  }
  else
  {
    v3 = ppAgileReference;
    v7 = 0LL;
    callback._spAgileReference.ptr_ = ppAgileReference;
    ppAgileReference = 0LL;
  }
  if ( v7 )
  {
    ppAgileReference = 0LL;
    v7->Release(v7);
  }
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x82u,
      "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      AgileReference);
  }
  else
  {
LABEL_9:
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (Microsoft::WRL::Wrappers::CriticalSection *)&this->_rgPublish._parrayT,
      &lock);
    parray = (IAgileReference *)this->_rgPublish._parray;
    if ( parray )
    {
      parray->AddRef((IUnknown *)this->_rgPublish._parray);
      v12.ptr_ = 0LL;
      existingCallback._spAgileReference.ptr_ = parray;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    }
    if ( (IAgileReference *)this->_rgPublish._parray != v3 )
    {
      if ( v3 )
        v3->AddRef(v3);
      v13.ptr_ = (ICallingProcessInfo *)this->_rgPublish._parray;
      this->_rgPublish._parray = (CImmersiveShellComponent::ISC_SERVICE *)v3;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    }
    v9 = _InterlockedIncrement((volatile signed __int32 *)&g_cookieCounter);
    LODWORD(this->_rgPublish._celem) = v9;
    *pCookie = v9;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
    AgileReference = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&existingCallback);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&callback);
  return (unsigned int)AgileReference;
}
