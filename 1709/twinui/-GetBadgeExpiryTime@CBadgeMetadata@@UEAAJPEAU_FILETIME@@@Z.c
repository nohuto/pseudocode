/*
 * XREFs of ?GetBadgeExpiryTime@CBadgeMetadata@@UEAAJPEAU_FILETIME@@@Z @ 0x1800B8FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeMetadata::GetBadgeExpiryTime(CBadgeMetadata *this, _FILETIME *pftExpiry)
{
  *pftExpiry = *(_FILETIME *)((char *)&this->marshaller_.ptr_ + 4);
  return 0LL;
}
