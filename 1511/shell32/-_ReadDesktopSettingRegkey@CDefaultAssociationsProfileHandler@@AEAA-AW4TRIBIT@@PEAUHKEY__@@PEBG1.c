/*
 * XREFs of ?_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEAUHKEY__@@PEBG1_N@Z @ 0x18008F678
 * Callers:
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18008F6E8 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        char a5)
{
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  if ( SHRegGetDWORDW(HKEY_CURRENT_USER, a3, a4, &v7) >= 0 && v7 <= 1 )
  {
    if ( a5 )
      v5 = v7 != 0;
    else
      LOBYTE(v5) = v7 != 1;
    ++v5;
  }
  return v5;
}
