/*
 * XREFs of _lambda_f532b821b2f5958de18c992cecb38fec_::operator() @ 0x1805737BC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f532b821b2f5958de18c992cecb38fec_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180576750 (-Run@-$CTaskWrapper@V_lambda_f532b821b2f5958de18c992cecb38fec_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180038588 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C497C (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180571C20 (--0-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider_ea_180571C20.c)
 *     ??1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ @ 0x180571FAC (--1TAR_OnServiceFailureOccured@AppResolverTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_f532b821b2f5958de18c992cecb38fec_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)(a1 + 2),
    LODWORD(a1[8]->Ptr) == 1);
  v2 = *a1 + 19;
  v7[0] = &AppResolverTelemetry::TAR_OnServiceFailureOccured::`vftable';
  wil::srwlock::lock_exclusive(v2, &SRWLock);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&(*a1)[20]);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&(*a1)[21]);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&(*a1)[22]);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v3 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized(*a1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((AppResolverTelemetry::TAR_RankChangedForItem *)v7);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BB,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3);
  }
  AppResolverTelemetry::TAR_OnServiceFailureOccured::~TAR_OnServiceFailureOccured((AppResolverTelemetry::TAR_OnServiceFailureOccured *)v7);
  return v4;
}
