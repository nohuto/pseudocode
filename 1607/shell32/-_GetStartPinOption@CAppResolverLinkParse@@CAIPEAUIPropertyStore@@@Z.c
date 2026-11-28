/*
 * XREFs of ?_GetStartPinOption@CAppResolverLinkParse@@CAIPEAUIPropertyStore@@@Z @ 0x180095274
 * Callers:
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180094120 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 * Callees:
 *     IPropertyStore_GetUInt32 @ 0x180088CB4 (IPropertyStore_GetUInt32.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverLinkParse::_GetStartPinOption(struct IPropertyStore *a1)
{
  int UInt32; // eax
  ULONG v2; // ecx
  ULONG v4; // [rsp+20h] [rbp-18h] BYREF

  UInt32 = IPropertyStore_GetUInt32((__int64)a1, (__int64)&PKEY_AppUserModel_StartPinOption, &v4);
  v2 = v4;
  if ( UInt32 < 0 )
    return 0;
  return v2;
}
