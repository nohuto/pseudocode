/*
 * XREFs of _lambda_43d501189a5ee336f4416eeede688869_::operator() @ 0x180081968
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180081920 (-Run@-$CTaskWrapper@AEAV_lambda_43d501189a5ee336f4416eeede688869_@@@ComTaskPool@Internal@Windows.c)
 *     ?StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z @ 0x1800D94C0 (-StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLListener_StartupRegistration@AppResolverTelemetry@@QEAA@XZ @ 0x180081C48 (--1TDLListener_StartupRegistration@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TDLListener_StartupRegistration@AppResolverTelemetry@@QEAAXXZ @ 0x180081C74 (-StartActivity@TDLListener_StartupRegistration@AppResolverTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A807C (--0-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A8144 (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_43d501189a5ee336f4416eeede688869_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rdi
  PVOID Ptr; // rcx
  PVOID v5; // rdi
  __int64 *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  PVOID v9; // rdi
  __int64 *v10; // rbx
  RTL_SRWLOCK *v11; // r9
  RTL_SRWLOCK *v12; // rdx
  int v13; // eax
  __int64 v15; // rdx
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK v17; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v18[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v18);
  v18[0] = &AppResolverTelemetry::TDLListener_StartupRegistration::`vftable';
  AppResolverTelemetry::TDLListener_StartupRegistration::StartActivity((AppResolverTelemetry::TDLListener_StartupRegistration *)v18);
  if ( (*a1)[9].Ptr )
    (*((void (__fastcall **)(RTL_SRWLOCK *))(*a1)[4].Ptr + 4))(*a1 + 4);
  wil::srwlock::lock_exclusive(*a1 + 6, &v17);
  v2 = *a1;
  v3 = a1[2];
  if ( (*a1)[9].Ptr != v3 )
  {
    SRWLock = a1[2];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&SRWLock);
    Ptr = v2[9].Ptr;
    v2[9].Ptr = v3;
    if ( Ptr )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  v5 = (*a1)[10].Ptr;
  v6 = (__int64 *)&(*a1)[7];
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v6);
  v7 = (*(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    v15 = 63LL;
  }
  else
  {
    v9 = (*a1)[10].Ptr;
    v10 = (__int64 *)&(*a1)[8];
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v10);
    v7 = (*(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, v10);
    v8 = v7;
    if ( v7 >= 0 )
    {
      if ( v17 )
        ReleaseSRWLockExclusive(v17);
      wil::srwlock::lock_shared(*a1 + 6, &SRWLock);
      v11 = *a1;
      if ( *a1 )
        v12 = v11 + 3;
      else
        v12 = 0LL;
      v13 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *, __int64, RTL_SRWLOCK *))(*(_QWORD *)v11[7].Ptr + 24LL))(
              v11[7].Ptr,
              v12,
              17LL,
              v11 + 11);
      v8 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x47,
          (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
          (const char *)(unsigned int)v13);
      }
      else
      {
        wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v18, 0LL);
        v8 = 0;
      }
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      goto LABEL_16;
    }
    v15 = 64LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
    (const char *)(unsigned int)v7);
  if ( v17 )
    ReleaseSRWLockExclusive(v17);
LABEL_16:
  AppResolverTelemetry::TDLListener_StartupRegistration::~TDLListener_StartupRegistration((AppResolverTelemetry::TDLListener_StartupRegistration *)v18);
  return v8;
}
