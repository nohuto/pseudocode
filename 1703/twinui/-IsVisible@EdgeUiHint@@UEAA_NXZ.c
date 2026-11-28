/*
 * XREFs of ?IsVisible@EdgeUiHint@@UEAA_NXZ @ 0x18004A0B0
 * Callers:
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18006192C (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EdgeUiHint::IsVisible(EdgeUiHint *this)
{
  return *(_QWORD *)&this->gap18 != 0LL;
}
