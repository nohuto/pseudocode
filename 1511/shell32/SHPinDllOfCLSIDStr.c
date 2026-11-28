/*
 * XREFs of SHPinDllOfCLSIDStr @ 0x18000A888
 * Callers:
 *     sub_18000A518 @ 0x18000A518 (sub_18000A518.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHPinDllOfCLSIDStr(const WCHAR *a1)
{
  CLSID pclsid; // [rsp+20h] [rbp-28h] BYREF

  if ( SHCLSIDFromString(a1, &pclsid) < 0 )
    return 0LL;
  else
    return SHPinDllOfCLSID(&pclsid);
}
