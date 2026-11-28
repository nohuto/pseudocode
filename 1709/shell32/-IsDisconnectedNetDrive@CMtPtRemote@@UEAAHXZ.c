/*
 * XREFs of ?IsDisconnectedNetDrive@CMtPtRemote@@UEAAHXZ @ 0x18040AC40
 * Callers:
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x18040A810 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x18040B5DC (-_IsConnected@CMtPtRemote@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CMtPtRemote::IsDisconnectedNetDrive(CMtPtRemote *this)
{
  return (unsigned int)CMtPtRemote::_IsConnected(this) == 0;
}
