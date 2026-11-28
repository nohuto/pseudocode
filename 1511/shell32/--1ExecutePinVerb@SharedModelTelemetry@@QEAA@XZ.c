/*
 * XREFs of ??1ExecutePinVerb@SharedModelTelemetry@@QEAA@XZ @ 0x1805B7310
 * Callers:
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805B7E40 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x1800AB5F8 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SharedModelTelemetry::ExecutePinVerb::~ExecutePinVerb(SharedModelTelemetry::ExecutePinVerb *this)
{
  *(_QWORD *)this = &SharedModelTelemetry::ExecutePinVerb::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)this);
}
