/*
 * XREFs of ??$?0$$$V@GetPinUnpinVerbForTile@SharedModelTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805B6010
 * Callers:
 *     ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805B8E20 (-GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AB768 (--0-$ActivityBase@$00$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ??1Completer@?$static_lazy@VSharedModelTelemetry@@@details@wil@@QEAA@XZ @ 0x1805B72A0 (--1Completer@-$static_lazy@VSharedModelTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@GetPinUnpinVerbForTile@SharedModelTelemetry@@QEAAXXZ @ 0x1805BA478 (-StartActivity@GetPinUnpinVerbForTile@SharedModelTelemetry@@QEAAXXZ.c)
 */

SharedModelTelemetry::GetPinUnpinVerbForTile *__fastcall SharedModelTelemetry::GetPinUnpinVerbForTile::GetPinUnpinVerbForTile(
        SharedModelTelemetry::GetPinUnpinVerbForTile *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`SharedModelTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SharedModelTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SharedModelTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SharedModelTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_18070D828;
    v4 = &`SharedModelTelemetry::Instance'::`2'::wrapper;
    qword_18070D828 = (__int64)&DefaultAssocTelemetry::`vftable';
    wil::details::static_lazy<SharedModelTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,0,5>::ActivityBase<1,0,5>(this, *((_QWORD *)Context + 1), (__int64)"GetPinUnpinVerbForTile");
  *(_QWORD *)this = &SharedModelTelemetry::GetPinUnpinVerbForTile::`vftable';
  SharedModelTelemetry::GetPinUnpinVerbForTile::StartActivity(this);
  return this;
}
