/*
 * XREFs of ?_ReadDesktopSettingUnattendValue@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEBG@Z @ 0x1803749F4
 * Callers:
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x1800AED28 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ReadDesktopSettingUnattendValue(
        __int64 a1,
        const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( SHRegGetDWORD(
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
