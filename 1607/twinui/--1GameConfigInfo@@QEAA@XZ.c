/*
 * XREFs of ??1GameConfigInfo@@QEAA@XZ @ 0x180275384
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$2 @ 0x1801F113C (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall GameConfigInfo::~GameConfigInfo(HSTRING *this)
{
  Windows::Internal::String::~String(this + 1);
}
