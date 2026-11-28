/*
 * XREFs of ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1801D5388
 * Callers:
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1801CBFA8 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1801D540C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x1801BF584 (-CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x1801CEDF4 (-_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z.c)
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
