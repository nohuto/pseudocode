/*
 * XREFs of CreatePerUserProtocolIdentifier @ 0x1802F4748
 * Callers:
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x1800D4C80 (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ.c)
 *     UserAssocSet @ 0x1802F4E2C (UserAssocSet.c)
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18007D150 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

int __fastcall CreatePerUserProtocolIdentifier(char *a1)
{
  int result; // eax
  unsigned __int16 v3[8]; // [rsp+20h] [rbp-228h] BYREF
  __int128 v4; // [rsp+30h] [rbp-218h]
  int v5; // [rsp+40h] [rbp-208h]
  _BYTE v6[492]; // [rsp+44h] [rbp-204h] BYREF

  *(_OWORD *)v3 = *(_OWORD *)L"Software\\Classes\\";
  v4 = *(_OWORD *)L"\\Classes\\";
  v5 = *(_DWORD *)L"\\";
  memset_0(v6, 0, 0x1E4uLL);
  result = StringCchCatW(v3, 260LL, a1);
  if ( result >= 0 )
    return SHRegSetString(HKEY_CURRENT_USER, v3, L"URL Protocol", &pszPath);
  return result;
}
