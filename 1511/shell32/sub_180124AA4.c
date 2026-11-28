/*
 * XREFs of sub_180124AA4 @ 0x180124AA4
 * Callers:
 *     ?StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z @ 0x1800E6FA0 (-StartListeningAsync@TileDataLayerListener@@UEAAJPEAUITileDataLayerListenerEventSink@@@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180124A40 (-Run@-$CTaskWrapper@V_lambda_0d12ab6ce02eff13198f8737022f0555_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x1800DFDB0 (-GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualEl.c)
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1800DFFB0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800E7FCC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartActivity@TDLListener_StartupRegistration@AppResolverTelemetry@@QEAAXXZ @ 0x180124E48 (-StartActivity@TDLListener_StartupRegistration@AppResolverTelemetry@@QEAAXXZ.c)
 *     ??1TDLListener_StartupRegistration@AppResolverTelemetry@@QEAA@XZ @ 0x180124F0C (--1TDLListener_StartupRegistration@AppResolverTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180124AA4(RTL_SRWLOCK **a1)
{
  struct AppResolverTelemetry *v2; // rax
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // r14
  PVOID Ptr; // rbx
  OneCoreDataHelpers::TileDataLayerProvider *v6; // rdi
  __int64 *v7; // rbx
  __int64 (__fastcall *v8)(OneCoreDataHelpers::TileDataLayerProvider *, struct IUnknown **); // r14
  int VisualElementEventDispatcher; // eax
  unsigned int v10; // ebx
  OneCoreDataHelpers::TileDataLayerProvider *v11; // rdi
  __int64 *v12; // rbx
  __int64 (__fastcall *v13)(OneCoreDataHelpers::TileDataLayerProvider *, struct IUnknown **); // r14
  int VisualElementEnumerator; // eax
  RTL_SRWLOCK *v15; // rbx
  RTL_SRWLOCK *v16; // r14
  int v17; // eax
  __int64 v19; // rdx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v22[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v2 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v22,
    *((_QWORD *)v2 + 1),
    (__int64)"TDLListener_StartupRegistration");
  v22[0] = &AppResolverTelemetry::TDLListener_StartupRegistration::`vftable';
  AppResolverTelemetry::TDLListener_StartupRegistration::StartActivity((AppResolverTelemetry::TDLListener_StartupRegistration *)v22);
  if ( (*a1)[9].Ptr )
    (*((void (__fastcall **)(RTL_SRWLOCK *))(*a1)[4].Ptr + 4))(*a1 + 4);
  wil::srwlock::lock_exclusive(*a1 + 6, &SRWLock);
  v3 = *a1;
  v4 = a1[2];
  if ( (*a1)[9].Ptr != v4 )
  {
    *(_QWORD *)SecuritySet = a1[2];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(SecuritySet);
    Ptr = v3[9].Ptr;
    v3[9].Ptr = v4;
    if ( Ptr )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  v6 = (OneCoreDataHelpers::TileDataLayerProvider *)(*a1)[10].Ptr;
  v7 = (__int64 *)&(*a1)[7];
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v7);
  v8 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *, struct IUnknown **))(*(_QWORD *)v6 + 40LL);
  if ( v8 == OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEventDispatcher )
    VisualElementEventDispatcher = OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEventDispatcher(
                                     v6,
                                     (struct IUnknown **)v7);
  else
    VisualElementEventDispatcher = v8(v6, (struct IUnknown **)v7);
  v10 = VisualElementEventDispatcher;
  if ( VisualElementEventDispatcher < 0 )
  {
    v19 = 64LL;
  }
  else
  {
    v11 = (OneCoreDataHelpers::TileDataLayerProvider *)(*a1)[10].Ptr;
    v12 = (__int64 *)&(*a1)[8];
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v12);
    v13 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *, struct IUnknown **))(*(_QWORD *)v11 + 24LL);
    if ( v13 == OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator )
      VisualElementEnumerator = OneCoreDataHelpers::TileDataLayerProvider::GetVisualElementEnumerator(
                                  v11,
                                  (struct IUnknown **)v12);
    else
      VisualElementEnumerator = v13(v11, (struct IUnknown **)v12);
    v10 = VisualElementEnumerator;
    if ( VisualElementEnumerator >= 0 )
    {
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)&(*a1)[6], (__int64)SecuritySet);
      v15 = *a1;
      if ( *a1 )
        v16 = v15 + 3;
      else
        v16 = 0LL;
      v17 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *, __int64, RTL_SRWLOCK *))(*(_QWORD *)v15[7].Ptr + 24LL))(
              v15[7].Ptr,
              v16,
              17LL,
              v15 + 11);
      v10 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x48,
          (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
          (const char *)(unsigned int)v17);
      }
      else
      {
        wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v22, 0);
        v10 = 0;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)SecuritySet);
      goto LABEL_19;
    }
    v19 = 65LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v19,
    (__int64)"shell\\shell32\\tiledatalayerlistener.cpp",
    (const char *)v10);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
LABEL_19:
  AppResolverTelemetry::TDLListener_StartupRegistration::~TDLListener_StartupRegistration((AppResolverTelemetry::TDLListener_StartupRegistration *)v22);
  return v10;
}
