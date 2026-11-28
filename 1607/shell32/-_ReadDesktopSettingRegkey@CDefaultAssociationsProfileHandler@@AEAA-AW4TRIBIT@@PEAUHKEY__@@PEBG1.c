/*
 * XREFs of ?_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEAUHKEY__@@PEBG1_N@Z @ 0x18002FB88
 * Callers:
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18002FB10 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, a3, a4, &v6) >= 0 && v6 <= 1 )
  {
    LOBYTE(v4) = v6 != 1;
    ++v4;
  }
  return v4;
}
