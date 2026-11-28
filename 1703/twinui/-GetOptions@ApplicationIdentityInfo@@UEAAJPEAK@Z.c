/*
 * XREFs of ?GetOptions@ApplicationIdentityInfo@@UEAAJPEAK@Z @ 0x1800CE250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationIdentityInfo::GetOptions(CDevicesFlow *this, DEVICESFLOW_FLAGS *pfForce)
{
  *pfForce = this->_dfFlags;
  return 0LL;
}
