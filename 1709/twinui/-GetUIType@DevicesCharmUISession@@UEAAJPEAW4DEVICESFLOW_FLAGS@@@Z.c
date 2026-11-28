/*
 * XREFs of ?GetUIType@DevicesCharmUISession@@UEAAJPEAW4DEVICESFLOW_FLAGS@@@Z @ 0x1800B8910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DevicesCharmUISession::GetUIType(DevicesCharmUISession *this, DEVICESFLOW_FLAGS *pUITypeFlags)
{
  *pUITypeFlags = this->_dfFlags;
  return 0LL;
}
