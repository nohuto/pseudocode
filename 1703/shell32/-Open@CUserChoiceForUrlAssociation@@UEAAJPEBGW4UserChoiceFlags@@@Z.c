/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180098830
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180066CF0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x18008FF04 (-CurrentUserIsConnectedAtLogon@@YA_NXZ.c)
 *     QueryRoamingUserAssocAndVerifyHash @ 0x1800C2984 (QueryRoamingUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1800D46DC (TryToResetToRecommendedApp.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CUserChoiceForUrlAssociation::Open(__int64 a1, unsigned __int16 *a2, char a3)
{
  int UserAssocAndVerifyHash; // ebx
  __int64 v7; // rdx
  _QWORD *v9[2]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-248h] BYREF

  UserAssocAndVerifyHash = StringCchPrintfW(
                             v10,
                             260LL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_8;
  v9[0] = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647LL,
                             v10,
                             0LL,
                             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             v9);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(0, v7, v9[0], a2, (unsigned __int16 **)(a1 + 8));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v9);
  if ( UserAssocAndVerifyHash < 0 )
  {
LABEL_8:
    if ( !*(_QWORD *)(a1 + 24)
      && CurrentUserIsConnectedAtLogon()
      && (int)StringCchPrintfW(v10, 260LL, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\UrlAssociations\\%s", a2) >= 0 )
    {
      UserAssocAndVerifyHash = QueryRoamingUserAssocAndVerifyHash(v10, a2, a1 + 24);
    }
    if ( UserAssocAndVerifyHash < 0
      && (a3 & 1) == 0
      && (int)TryToResetToRecommendedApp(a2, (unsigned __int16 *)&pszPath) >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
