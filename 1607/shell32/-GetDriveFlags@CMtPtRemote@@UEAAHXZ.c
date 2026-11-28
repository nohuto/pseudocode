/*
 * XREFs of ?GetDriveFlags@CMtPtRemote@@UEAAHXZ @ 0x1804966C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x1804975D0 (-_IsConnected@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetDriveFlags(CMtPtRemote *this)
{
  CMtPtRemote::_IsConnected(this);
  return 1LL;
}
