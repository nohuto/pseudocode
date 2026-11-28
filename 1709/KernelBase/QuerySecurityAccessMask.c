/*
 * XREFs of QuerySecurityAccessMask @ 0x180069A70
 * Callers:
 *     GetFileSecurityW @ 0x180069920 (GetFileSecurityW.c)
 * Callees:
 *     <none>
 */

void __stdcall QuerySecurityAccessMask(SECURITY_INFORMATION SecurityInformation, LPDWORD DesiredAccess)
{
  DWORD v2; // eax

  *DesiredAccess = 0;
  v2 = *DesiredAccess;
  if ( (SecurityInformation & 0x10000) != 0 )
    v2 = 16908288;
  *DesiredAccess = v2;
  if ( (SecurityInformation & 0x17) != 0 )
    *DesiredAccess |= 0x20000u;
  if ( (SecurityInformation & 0x20) != 0 )
    *DesiredAccess |= 0x20000u;
  if ( (SecurityInformation & 0x40) != 0 )
    *DesiredAccess |= 0x20000u;
  if ( (SecurityInformation & 0x80u) != 0 )
    *DesiredAccess |= 0x20000u;
  if ( (SecurityInformation & 0x100) != 0 )
    *DesiredAccess |= 0x20000u;
  if ( (SecurityInformation & 8) != 0 )
    *DesiredAccess |= 0x1000000u;
}
