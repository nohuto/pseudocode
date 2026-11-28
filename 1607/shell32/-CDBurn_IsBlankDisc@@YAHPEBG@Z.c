/*
 * XREFs of ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x18026BA98
 * Callers:
 *     SHELL32_CDBurn_IsBlankDisc @ 0x18030C470 (SHELL32_CDBurn_IsBlankDisc.c)
 *     SHELL32_CDBurn_IsBlankDisc2 @ 0x18030C480 (SHELL32_CDBurn_IsBlankDisc2.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x18037A610 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x180273814 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 */

__int64 __fastcall CDBurn_IsBlankDisc(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( CCDBurn::_GetCachedMediaInfo(a1, L"Blank Disc", &v3, 4u) >= 0 )
    return v3;
  return v1;
}
