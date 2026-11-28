/*
 * XREFs of ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJXZ @ 0x18009E25C
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@@Z @ 0x18009E4B4 (-RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktop.c)
 *     ?CurrentVirtualDesktopChanged@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180485FB0 (-CurrentVirtualDesktopChanged@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1800680C0 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180068550 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180075ED4 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetDesktopIndex@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@PEA_K@Z @ 0x180076290 (-GetDesktopIndex@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@PEA_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x180081160 (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800816C4 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800BBA50 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803FC9C8 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopAcessibility::RecalculateDesktopName(VirtualDesktopAcessibility *this)
{
  CVirtualDesktopLock *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *AcquireExclusive)(IVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *); // rax
  CVirtualDesktopManager *v4; // rbx
  __int64 (__fastcall *GetCurrentDesktopInternal)(CVirtualDesktopManager *, IVirtualDesktop **); // rax
  HRESULT CurrentDesktopInternal; // eax
  unsigned int v7; // ebx
  CVirtualDesktopCollection *v8; // rcx
  __int64 (__fastcall *GetDesktopIndex)(CVirtualDesktopCollection *, IVirtualDesktop *, unsigned __int64 *); // rax
  int DesktopIndex; // eax
  HRESULT v11; // eax
  IVirtualDesktop *v12; // rbx
  HWND DesktopWindow; // rax
  int v15; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+28h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > newName; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+20h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+80h] [rbp+28h] BYREF
  IUnknown *v21; // [rsp+88h] [rbp+30h] BYREF
  IUnknown *ppunkOut; // [rsp+90h] [rbp+38h] BYREF
  unsigned __int64 newDesktopIndex; // [rsp+98h] [rbp+40h] BYREF

  v17 = -2LL;
  ptr = (CVirtualDesktopLock *)this->m_lock.ptr_;
  AcquireExclusive = ptr->AcquireExclusive;
  if ( (char *)AcquireExclusive == (char *)CVirtualDesktopLock::AcquireExclusive )
    CVirtualDesktopLock::AcquireExclusive(
      ptr,
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&exclusiveLock);
  else
    AcquireExclusive(ptr, &exclusiveLock);
  currentDesktop.ptr_ = 0LL;
  v4 = (CVirtualDesktopManager *)this->m_desktopManager.ptr_;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
  GetCurrentDesktopInternal = (__int64 (__fastcall *)(CVirtualDesktopManager *, IVirtualDesktop **))v4->GetCurrentDesktopInternal;
  if ( GetCurrentDesktopInternal == CVirtualDesktopManager::GetCurrentDesktopInternal )
    CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(v4, &currentDesktop.ptr_);
  else
    CurrentDesktopInternal = GetCurrentDesktopInternal(v4, &currentDesktop.ptr_);
  v7 = CurrentDesktopInternal;
  if ( CurrentDesktopInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x42u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
      CurrentDesktopInternal);
  }
  else
  {
    v8 = (CVirtualDesktopCollection *)this->m_desktopCollection.ptr_;
    GetDesktopIndex = (__int64 (__fastcall *)(CVirtualDesktopCollection *, IVirtualDesktop *, unsigned __int64 *))v8->GetDesktopIndex;
    if ( GetDesktopIndex == CVirtualDesktopCollection::GetDesktopIndex )
      DesktopIndex = CVirtualDesktopCollection::GetDesktopIndex(v8, currentDesktop.ptr_, &newDesktopIndex);
    else
      DesktopIndex = GetDesktopIndex(v8, currentDesktop.ptr_, &newDesktopIndex);
    v7 = DesktopIndex;
    if ( DesktopIndex >= 0 )
    {
      memset(&newName, 0, sizeof(newName));
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
              &newName,
              (HMODULE)&CLSID_OpenControlPanel,
              0x34BDu,
              newDesktopIndex + 1);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x48u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
          v11);
      }
      else
      {
        v12 = this->m_lastDesktopNotified.ptr_;
        if ( !currentDesktop.ptr_ || !v12 )
          goto LABEL_12;
        if ( currentDesktop.ptr_ != v12 )
        {
          ppunkOut = 0LL;
          v21 = 0LL;
          if ( _QueryIdentityIUnknown(currentDesktop.ptr_, &ppunkOut) < 0 )
            goto LABEL_12;
          v15 = _QueryIdentityIUnknown(v12, &v21);
          if ( v15 >= 0 )
            v21->Release(v21);
          ppunkOut->Release(ppunkOut);
          if ( v15 < 0 || ppunkOut != v21 )
            goto LABEL_12;
        }
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
               &this->m_desktopName,
               &newName) != 2 )
        {
LABEL_12:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
            &this->m_desktopName,
            &newName);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&this->m_lastDesktopNotified, &currentDesktop);
          DesktopWindow = GetDesktopWindow();
          NotifyWinEvent(0x800Cu, DesktopWindow, 0, 0);
        }
        v7 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&newName);
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
  return v7;
}
