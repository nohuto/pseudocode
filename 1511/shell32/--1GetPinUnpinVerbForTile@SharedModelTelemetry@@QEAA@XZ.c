/*
 * XREFs of ??1GetPinUnpinVerbForTile@SharedModelTelemetry@@QEAA@XZ @ 0x1805B7368
 * Callers:
 *     ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805B8E20 (-GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x1800AB5F8 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SharedModelTelemetry::GetPinUnpinVerbForTile::~GetPinUnpinVerbForTile(
        SharedModelTelemetry::GetPinUnpinVerbForTile *this)
{
  *(_QWORD *)this = &SharedModelTelemetry::GetPinUnpinVerbForTile::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)this);
}
