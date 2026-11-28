/*
 * XREFs of ?GetPropertyAsBool@ViewWrapperBase@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18011D780
 * Callers:
 *     ?GetShouldShowTitleBarBackButton@CTaskWindow@@UEAA_NXZ @ 0x18009AAB0 (-GetShouldShowTitleBarBackButton@CTaskWindow@@UEAA_NXZ.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetViewClientExtensionMapPropertyAsBool@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAUHSTRING__@@PEAE@Z @ 0x180124C00 (-GetViewClientExtensionMapPropertyAsBool@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAUHSTRING__@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewWrapperBase::GetPropertyAsBool(RTL_SRWLOCK *this, HSTRING a2, unsigned __int8 *a3)
{
  struct IUnknown *Ptr; // rdx
  ViewManagerBridge *v7; // rcx
  int (*v8)(ViewManagerBridge *__hidden, struct IUnknown *, HSTRING, unsigned __int8 *); // rax
  int ViewClientExtensionMapPropertyAsBool; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 17, &SRWLock);
  Ptr = (struct IUnknown *)this[19].Ptr;
  if ( Ptr )
  {
    v7 = (ViewManagerBridge *)*((_QWORD *)this[16].Ptr + 53);
    v8 = *(int (**)(ViewManagerBridge *__hidden, struct IUnknown *, HSTRING, unsigned __int8 *))(*(_QWORD *)v7 + 160LL);
    if ( v8 == ViewManagerBridge::GetViewClientExtensionMapPropertyAsBool )
      ViewClientExtensionMapPropertyAsBool = ViewManagerBridge::GetViewClientExtensionMapPropertyAsBool(v7, Ptr, a2, a3);
    else
      ViewClientExtensionMapPropertyAsBool = ((__int64 (__fastcall *)(ViewManagerBridge *, struct IUnknown *, HSTRING, unsigned __int8 *))v8)(
                                               v7,
                                               Ptr,
                                               a2,
                                               a3);
    v10 = ViewClientExtensionMapPropertyAsBool;
  }
  else
  {
    v10 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E9,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
      (const char *)0x80070490LL);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v10;
}
