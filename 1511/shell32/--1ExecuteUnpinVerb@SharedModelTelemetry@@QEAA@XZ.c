/*
 * XREFs of ??1ExecuteUnpinVerb@SharedModelTelemetry@@QEAA@XZ @ 0x1805B733C
 * Callers:
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805B8210 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x1800AB5F8 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SharedModelTelemetry::ExecuteUnpinVerb::~ExecuteUnpinVerb(SharedModelTelemetry::ExecuteUnpinVerb *this)
{
  *(_QWORD *)this = &SharedModelTelemetry::ExecuteUnpinVerb::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)this);
}
