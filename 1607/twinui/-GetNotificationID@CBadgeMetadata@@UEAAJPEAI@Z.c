/*
 * XREFs of ?GetNotificationID@CBadgeMetadata@@UEAAJPEAI@Z @ 0x1803EF8A0
 * Callers:
 *     ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x1803EF570 (-_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBadgeMetadata::GetNotificationID(CBadgeMetadata *this, unsigned int *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 )
    return 2147500035LL;
  *a2 = *((_DWORD *)this + 6);
  return result;
}
