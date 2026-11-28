/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180068000
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180066CF0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 * Callees:
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x18008FF04 (-CurrentUserIsConnectedAtLogon@@YA_NXZ.c)
 *     QueryRoamingUserAssocAndVerifyHash @ 0x1800C2984 (QueryRoamingUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1800D46DC (TryToResetToRecommendedApp.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUserChoiceForFileAssociation::Open(__int64 a1, const WCHAR *a2, char a3)
{
  HKEY v6; // rax
  HKEY v7; // rdi
  __int64 v8; // rdx
  int RoamingUserAssocAndVerifyHash; // ebx
  __int64 v11; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF

  LODWORD(v6) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v7 = v6;
  if ( !v6 )
  {
    RoamingUserAssocAndVerifyHash = -2147024894;
LABEL_9:
    if ( !*(_QWORD *)(a1 + 24)
      && CurrentUserIsConnectedAtLogon()
      && (int)StringCchPrintfW(v12, 0x104uLL, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\FileExts\\%s", a2) >= 0 )
    {
      RoamingUserAssocAndVerifyHash = QueryRoamingUserAssocAndVerifyHash(v12, a2, a1 + 24);
    }
    if ( RoamingUserAssocAndVerifyHash < 0
      && (a3 & 1) == 0
      && (int)TryToResetToRecommendedApp(a2, (unsigned __int16 *)&pszPath) >= 0 )
    {
      return 0;
    }
    return (unsigned int)RoamingUserAssocAndVerifyHash;
  }
  v11 = 0LL;
  RoamingUserAssocAndVerifyHash = QuerySourceCreateFromKey(
                                    v6,
                                    0LL,
                                    0LL,
                                    &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                                    &v11);
  if ( RoamingUserAssocAndVerifyHash >= 0 )
    RoamingUserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(0LL, v8, v11, a2, a1 + 8);
  RegCloseKey(v7);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( RoamingUserAssocAndVerifyHash < 0 )
    goto LABEL_9;
  return (unsigned int)RoamingUserAssocAndVerifyHash;
}
