/*
 * XREFs of ?_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEBG@Z @ 0x1803E0D60
 * Callers:
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18008F6E8 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ReadDesktopSettingUnattendValue(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( SHRegGetDWORDW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DesktopOptimization",
         a2,
         &v4) >= 0 )
  {
    if ( v4 == 1 )
    {
      return 1;
    }
    else if ( !v4 )
    {
      return 2;
    }
  }
  return v2;
}
