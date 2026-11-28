/*
 * XREFs of SetSecurityAccessMask @ 0x18006E840
 * Callers:
 *     SetFileSecurityW @ 0x18006E700 (SetFileSecurityW.c)
 * Callees:
 *     <none>
 */

void __stdcall SetSecurityAccessMask(SECURITY_INFORMATION SecurityInformation, LPDWORD DesiredAccess)
{
  DWORD v2; // eax

  *DesiredAccess = 0;
  v2 = *DesiredAccess;
  if ( (SecurityInformation & 0x10000) != 0 )
    v2 = 17563648;
  *DesiredAccess = v2;
  if ( (SecurityInformation & 0x13) != 0 )
    *DesiredAccess |= 0x80000u;
  if ( (SecurityInformation & 4) != 0 )
    *DesiredAccess |= 0x40000u;
  if ( (SecurityInformation & 0x20) != 0 )
    *DesiredAccess |= 0x40000u;
  if ( (SecurityInformation & 0x40) != 0 )
    *DesiredAccess |= 0x1000000u;
  if ( (SecurityInformation & 0x80u) != 0 )
    *DesiredAccess |= 0x40000u;
  if ( (SecurityInformation & 8) != 0 )
    *DesiredAccess |= 0x1000000u;
  if ( (SecurityInformation & 0xF8) != 0 && (SecurityInformation & 0x50000000) != 0 )
    *DesiredAccess |= 0x1000000u;
}
