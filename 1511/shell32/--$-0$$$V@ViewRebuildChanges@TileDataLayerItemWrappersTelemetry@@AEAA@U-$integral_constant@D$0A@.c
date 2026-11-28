/*
 * XREFs of ??$?0$$$V@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18015C4A0
 * Callers:
 *     sub_18015BDE0 @ 0x18015BDE0 (sub_18015BDE0.c)
 * Callees:
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AA7E8 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ @ 0x180123E34 (--1Completer@-$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x18015C58C (-StartActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ.c)
 *     atexit @ 0x18016635C (atexit.c)
 */

TileDataLayerItemWrappersTelemetry::ViewRebuildChanges *__fastcall TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::ViewRebuildChanges(
        TileDataLayerItemWrappersTelemetry::ViewRebuildChanges *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`TileDataLayerItemWrappersTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TileDataLayerItemWrappersTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`TileDataLayerItemWrappersTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TileDataLayerItemWrappersTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_18070CF88;
    v4 = &`TileDataLayerItemWrappersTelemetry::Instance'::`2'::wrapper;
    qword_18070CF88 = (__int64)&DefaultAssocTelemetry::`vftable';
    wil::details::static_lazy<TileDataLayerItemWrappersTelemetry>::Completer::~Completer((__int64)&v4);
  }
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>(this, *((_QWORD *)Context + 1), (__int64)"ViewRebuildChanges");
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::`vftable';
  TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::StartActivity(this);
  return this;
}
