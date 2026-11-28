/*
 * XREFs of ?GetDriveFlags@CMtPtRemote@@UEAAHXZ @ 0x18040A780
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x18040B5DC (-_IsConnected@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetDriveFlags(CMtPtRemote *this)
{
  CMtPtRemote::_IsConnected(this);
  return 1LL;
}
