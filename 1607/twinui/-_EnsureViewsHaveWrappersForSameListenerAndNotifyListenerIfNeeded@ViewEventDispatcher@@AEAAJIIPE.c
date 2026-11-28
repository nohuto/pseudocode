/*
 * XREFs of ?_EnsureViewsHaveWrappersForSameListenerAndNotifyListenerIfNeeded@ViewEventDispatcher@@AEAAJIIPEAPEAUIViewWrapperInternal@@0PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@@Z @ 0x180545700
 * Callers:
 *     ?SwitchAsync@ViewEventDispatcher@@QEAAXIIW4ApplicationViewSwitchingOptions@ViewManagement@UI@Windows@@PEAUIAsyncCallback@@@Z @ 0x180544B94 (-SwitchAsync@ViewEventDispatcher@@QEAAXIIW4ApplicationViewSwitchingOptions@ViewManagement@UI@Win.c)
 *     ?TryShowAsStandaloneAsync@ViewEventDispatcher@@QEAAXIIW4ViewSizePreference@ViewManagement@UI@Windows@@0_KPEAUIAsyncCallback@@@Z @ 0x180544E00 (-TryShowAsStandaloneAsync@ViewEventDispatcher@@QEAAXIIW4ViewSizePreference@ViewManagement@UI@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RaiseViewEventWithPropertySet@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ViewEventType@34567@PEAUIPropertySet@Collections@Foundation@7@VAgileGitPtr@@@Z @ 0x18011F39C (-_RaiseViewEventWithPropertySet@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@De.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18017C058 (-InternalRelease@-$ComPtr@V-$CRefCountedObject@UViewEventRegistration@@@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ?_EnsureViewHasWrapperAndListener@ViewEventDispatcher@@AEAAJIPEAPEAUIViewWrapperInternal@@PEAPEAV?$CRefCountedObject@UViewEventRegistration@@@@PEA_N@Z @ 0x180545410 (-_EnsureViewHasWrapperAndListener@ViewEventDispatcher@@AEAAJIPEAPEAUIViewWrapperInternal@@PEAPEA.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall ViewEventDispatcher::_EnsureViewsHaveWrappersForSameListenerAndNotifyListenerIfNeeded(
        RTL_SRWLOCK *this,
        int a2,
        int a3,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **a4,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **a5,
        struct IUnknown **a6)
{
  unsigned int v10; // edi
  int HasWrapperAndListener; // eax
  int v12; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v13; // r15
  struct IUnknown *v14; // rsi
  __int64 *v15; // rax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v16; // r14
  struct IUnknown *v17; // rbx
  __int64 *v18; // rax
  struct IViewWrapperInternal *v20; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v21; // [rsp+38h] [rbp-28h] BYREF
  struct IViewWrapperInternal *v22; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v23; // [rsp+48h] [rbp-18h] BYREF
  RTL_SRWLOCK *v24[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 v26; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+58h] BYREF

  v24[1] = (RTL_SRWLOCK *)-2LL;
  v10 = 0;
  *a4 = 0LL;
  *a5 = 0LL;
  *a6 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  LOBYTE(v26) = 0;
  v20 = 0LL;
  v23 = 0LL;
  LOBYTE(v27) = 0;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v24, this + 25);
  Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  HasWrapperAndListener = ViewEventDispatcher::_EnsureViewHasWrapperAndListener(
                            (ViewManagerBridge **)this,
                            a2,
                            &v22,
                            &v21,
                            (char *)&v26);
  if ( HasWrapperAndListener < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x786,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)HasWrapperAndListener);
  Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
  v12 = ViewEventDispatcher::_EnsureViewHasWrapperAndListener((ViewManagerBridge **)this, a3, &v20, &v23, (char *)&v27);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x787,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)v12);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v24);
  v13 = v22;
  v14 = v21;
  if ( (_BYTE)v26 )
  {
    v24[0] = (RTL_SRWLOCK *)&v26;
    v15 = (__int64 *)AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v26, (const struct AgileGitPtr *)&v21[4]);
    ViewEventDispatcher::_RaiseViewEventWithPropertySet((__int64)this, v13, 0, 0LL, v15);
  }
  v16 = v20;
  v17 = v23;
  if ( (_BYTE)v27 )
  {
    v27 = (__int64)&v26;
    v18 = (__int64 *)AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v26, (const struct AgileGitPtr *)&v23[4]);
    ViewEventDispatcher::_RaiseViewEventWithPropertySet((__int64)this, v16, 0, 0LL, v18);
  }
  if ( (unsigned int)SHIsSameObject_14(v14, v17) )
  {
    v22 = 0LL;
    *a4 = v13;
    v20 = 0LL;
    *a5 = v16;
    v21 = 0LL;
    *a6 = v14;
  }
  else
  {
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x796,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)0x80070057LL);
  }
  Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<CRefCountedObject<ViewEventRegistration>>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  return v10;
}
