/*
 * XREFs of ?GetNotificationID@CBadgeMetadata@@UEAAJPEAI@Z @ 0x1802B71D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeMetadata::GetNotificationID(CBadgeMetadata *this, unsigned int *puiNotificationID)
{
  __int64 result; // rax

  result = 0LL;
  if ( !puiNotificationID )
    return 2147500035LL;
  *puiNotificationID = *(_DWORD *)&this->gap18;
  return result;
}
