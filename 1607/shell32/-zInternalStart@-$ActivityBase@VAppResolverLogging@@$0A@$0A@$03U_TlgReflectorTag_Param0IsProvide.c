/*
 * XREFs of ?zInternalStart@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180578500
 * Callers:
 *     ?StartActivity@Resurrection_MovingTileToGraveyard@AppResolverTelemetry@@QEAAXXZ @ 0x180576760 (-StartActivity@Resurrection_MovingTileToGraveyard@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@Resurrection_ResurrectTile@AppResolverTelemetry@@QEAAXXZ @ 0x180576814 (-StartActivity@Resurrection_ResurrectTile@AppResolverTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180479384 (-LockExclusive@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **((_DWORD **)AppResolverLogging::Instance() + 1) <= 4u )
    *(_QWORD *)(v2 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  v3 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
