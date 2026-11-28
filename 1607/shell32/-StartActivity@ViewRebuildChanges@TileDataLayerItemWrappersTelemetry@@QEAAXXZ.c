/*
 * XREFs of ?StartActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x180189404
 * Callers:
 *     _lambda_193f52e6a41be387c064e0caeb515c8e_::operator() @ 0x180188460 (_lambda_193f52e6a41be387c064e0caeb515c8e_--operator().c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015E5A4 (-EnsureWatchingCurrentThread@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalStart@?$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180188AFC (-zInternalStart@-$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Pa.c)
 *     ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x180188C78 (-Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::StartActivity(
        TileDataLayerItemWrappersTelemetry::ViewRebuildChanges *this)
{
  const struct _TlgProvider_t *v2; // rdi
  const GUID *v3; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<TileDataLayerItemWrappersLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v2 = (const struct _TlgProvider_t *)*((_QWORD *)TileDataLayerItemWrappersLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v8 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v7 = 4;
    v3 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v2, &unk_180633FA8, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
