/*
 * XREFs of ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x18028E084
 * Callers:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x18015C780 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x180288E54 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x18015BDF8 (-_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x18027EFEC (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 */

__int64 __fastcall CDefView::_ZoneCheck(struct IUnknown **this, int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = 0;
  if ( (unsigned int)CDefView::_GetFileSystemFolderPath((CDefView *)this, (char *)v8) )
    return (unsigned int)CheckSecurityZoneUrl(v8, a3, a2 | 0x200Au, 0LL, this[69]);
  return v6;
}
