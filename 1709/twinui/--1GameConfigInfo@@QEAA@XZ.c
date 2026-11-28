/*
 * XREFs of ??1GameConfigInfo@@QEAA@XZ @ 0x180160530
 * Callers:
 *     _BroadcastDVRComponent::OnApplicationViewChangedTask_::_1_::dtor$2 @ 0x180110628 (_BroadcastDVRComponent--OnApplicationViewChangedTask_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall GameConfigInfo::~GameConfigInfo(GameConfigInfo *this)
{
  HSTRING__ *hstring; // rcx

  hstring = this->presenceId._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
}
