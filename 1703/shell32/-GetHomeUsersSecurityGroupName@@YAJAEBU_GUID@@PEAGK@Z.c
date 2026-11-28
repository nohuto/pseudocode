/*
 * XREFs of ?GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z @ 0x1804B2864
 * Callers:
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1804B16A8 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B1700 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D2530 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall GetHomeUsersSecurityGroupName(GUID *rguid, unsigned __int16 *a2)
{
  __int64 v4; // rcx
  signed __int64 v5; // rdx
  unsigned int v6; // r8d
  unsigned __int16 v7; // ax
  int v9[4]; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  if ( dword_1805F229C )
  {
    if ( dword_1805F229C == 1 )
      goto LABEL_11;
  }
  else
  {
    v9[0] = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      L"AllowMultipleHomeGroups",
      0,
      v9);
    if ( v9[0] )
    {
      dword_1805F229C = 1;
LABEL_11:
      StringFromGUID2(rguid, sz, 40);
      sz[17] = 0;
      return StringCchPrintfW(a2, 260LL, L"%s_%s", L"HUG", sz);
    }
    dword_1805F229C = 2;
  }
  v4 = 260LL;
  v5 = (char *)L"HomeUsers" - (char *)a2;
  v6 = 0;
  while ( v4 != -2147483386 )
  {
    v7 = *(unsigned __int16 *)((char *)a2 + v5);
    if ( !v7 )
      break;
    *a2++ = v7;
    if ( !--v4 )
    {
      --a2;
      v6 = -2147024774;
      break;
    }
  }
  *a2 = 0;
  return v6;
}
