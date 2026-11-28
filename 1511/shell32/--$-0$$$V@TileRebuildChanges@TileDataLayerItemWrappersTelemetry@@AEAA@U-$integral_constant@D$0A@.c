/*
 * XREFs of ??$?0$$$V@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18058E90C
 * Callers:
 *     sub_18058F3A4 @ 0x18058F3A4 (sub_18058F3A4.c)
 * Callees:
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AA7E8 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ @ 0x180123E34 (--1Completer@-$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ?StartActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x1805902A0 (-StartActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ.c)
 */

TileDataLayerItemWrappersTelemetry::TileRebuildChanges *__fastcall TileDataLayerItemWrappersTelemetry::TileRebuildChanges::TileRebuildChanges(
        TileDataLayerItemWrappersTelemetry::TileRebuildChanges *this,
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
    atexit((void (__cdecl *)())`TileDataLayerItemWrappersTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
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
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>(this, *((_QWORD *)Context + 1), (__int64)"TileRebuildChanges");
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::TileRebuildChanges::`vftable';
  TileDataLayerItemWrappersTelemetry::TileRebuildChanges::StartActivity(this);
  return this;
}
