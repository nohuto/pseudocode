/*
 * XREFs of ?_IsImmersiveApplication@CAppResolverLinkParse@@CA_NPEAUIPropertyStore@@@Z @ 0x1800952C0
 * Callers:
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180094120 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 * Callees:
 *     IPropertyStore_GetUInt32 @ 0x180088CB4 (IPropertyStore_GetUInt32.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

bool __fastcall CAppResolverLinkParse::_IsImmersiveApplication(struct IPropertyStore *a1)
{
  int UInt32; // eax
  ULONG v2; // ecx
  ULONG v4; // [rsp+20h] [rbp-18h] BYREF

  UInt32 = IPropertyStore_GetUInt32((__int64)a1, (__int64)&PKEY_AppUserModel_HostEnvironment, &v4);
  v2 = v4;
  if ( UInt32 < 0 )
    v2 = 0;
  return v2 - 1 <= 1;
}
