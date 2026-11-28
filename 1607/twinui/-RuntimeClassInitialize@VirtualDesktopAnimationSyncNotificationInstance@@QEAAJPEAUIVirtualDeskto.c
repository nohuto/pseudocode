/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDesktop@@0PEAUIObjectArray@@K@Z @ 0x180550AC0
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@AEAPEAU3@PEAUIObjectArray@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@1$$QEAPEAUIObjectArray@@AEAK@Z @ 0x1805504F8 (--$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimation.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z @ 0x180044780 (--4-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x180144DDC (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803C27DC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_1803C27DC.c)
 *     ??$CreateRefCountedObj@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@YA?AV?$ComPtr@V?$CRefCountedObject@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@@WRL@Microsoft@@XZ @ 0x1805503EC (--$CreateRefCountedObj@UMarshalledData@VirtualDesktopAnimationSyncNotificationInstance@@@@YA-AV-.c)
 *     ??$WrapWithTask@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@Z @ 0x180550638 (--$WrapWithTask@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@ComTaskPool@Internal@Windows@@SA.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize(
        VirtualDesktopAnimationSyncNotificationInstance *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3,
        struct IObjectArray *a4,
        unsigned int a5)
{
  RTL_SRWLOCK *v9; // rbx
  __int64 v10; // rcx
  HRESULT v11; // edi
  RTL_SRWLOCK **v12; // rax
  __int64 *v13; // rax
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-20h] BYREF
  char *v16[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+20h] BYREF

  v16[1] = (char *)-2LL;
  CreateRefCountedObj<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData>((__int64 *)&v15);
  v9 = v15;
  if ( *((RTL_SRWLOCK **)this + 2) != v15 )
  {
    SRWLock = v15;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&SRWLock);
    v10 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = v9;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( *((_QWORD *)this + 2) )
  {
    v12 = wil::srwlock::lock_exclusive(v9 + 4, &SRWLock);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)this + 3,
      v12);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)&v9[1], (__int64)a2);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)&v9[2], (__int64)a3);
    Microsoft::WRL::ComPtr<IObjectArray>::operator=((__int64 *)&v9[3], (__int64)a4);
    SRWLock = v9;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&SRWLock);
    v13 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_808e1ccbf91df54efe919d04788039f9_ &>(v16, &SRWLock);
    v11 = Windows::Internal::ComTaskPool::RunTask(0, 2u, a5, 0, *v13, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v16);
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        (const char *)(unsigned int)v11);
    if ( v9 )
    {
      SRWLock = 0LL;
      (*((void (__fastcall **)(RTL_SRWLOCK *))v9->Ptr + 2))(v9);
    }
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v9 )
  {
    v15 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v9->Ptr + 2))(v9);
  }
  return (unsigned int)v11;
}
