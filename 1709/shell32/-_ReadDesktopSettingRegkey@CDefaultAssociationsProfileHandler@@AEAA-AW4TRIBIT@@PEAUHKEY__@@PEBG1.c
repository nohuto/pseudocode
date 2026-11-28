/*
 * XREFs of ?_ReadDesktopSettingRegkey@CDefaultAssociationsProfileHandler@@AEAA?AW4TRIBIT@@PEAUHKEY__@@PEBG1_N@Z @ 0x1800AECAC
 * Callers:
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x1800AED28 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ReadDesktopSettingRegkey(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  unsigned int v4; // ebx
  LSTATUS ValueW; // eax
  bool v6; // sf
  unsigned int v8; // [rsp+40h] [rbp-18h] BYREF
  DWORD v9; // [rsp+44h] [rbp-14h] BYREF

  v9 = 4;
  v4 = 0;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, a3, a4, 0x10u, 0LL, &v8, &v9);
  v6 = ValueW < 0;
  if ( ValueW > 0 )
    v6 = 1;
  if ( !v6 && v8 <= 1 )
  {
    LOBYTE(v4) = v8 != 1;
    ++v4;
  }
  return v4;
}
