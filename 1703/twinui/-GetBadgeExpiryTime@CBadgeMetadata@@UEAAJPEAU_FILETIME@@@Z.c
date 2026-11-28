/*
 * XREFs of ?GetBadgeExpiryTime@CBadgeMetadata@@UEAAJPEAU_FILETIME@@@Z @ 0x1800CE630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeMetadata::GetBadgeExpiryTime(CBadgeMetadata *this, _FILETIME *pftExpiry)
{
  *pftExpiry = *(_FILETIME *)&this->refcount_;
  return 0LL;
}
