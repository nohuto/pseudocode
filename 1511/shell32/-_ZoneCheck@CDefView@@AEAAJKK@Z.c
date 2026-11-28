/*
 * XREFs of ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1802BC55C
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802AD5E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1802BC5E8 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x1802B6714 (-_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z.c)
 *     CheckSecurityZoneUrl @ 0x180509FF8 (CheckSecurityZoneUrl.c)
 */

__int64 __fastcall CDefView::_ZoneCheck(CDefView *this, int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  char v8[528]; // [rsp+30h] [rbp-238h] BYREF

  v6 = 0;
  if ( (unsigned int)CDefView::_GetFileSystemFolderPath(this, v8) )
    return (unsigned int)CheckSecurityZoneUrl(v8, a3, a2 | 0x200Au, 0LL, *((_QWORD *)this + 69));
  return v6;
}
