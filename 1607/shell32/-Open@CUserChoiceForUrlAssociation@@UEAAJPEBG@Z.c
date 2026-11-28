/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x18000B5B0
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800D4F34 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 * Callees:
 *     QueryRoamingUserAssocAndVerifyHash @ 0x18001A5C0 (QueryRoamingUserAssocAndVerifyHash.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     TryToResetToRecommendedApp @ 0x1800A528C (TryToResetToRecommendedApp.c)
 *     ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x1800A5334 (-CurrentUserIsConnectedAtLogon@@YA_NXZ.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800A53C0 (QueryUserAssocAndVerifyHash.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CUserChoiceForUrlAssociation::Open(CUserChoiceForUrlAssociation *this, const unsigned __int16 *a2)
{
  int UserAssocAndVerifyHash; // ebx
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-238h] BYREF

  UserAssocAndVerifyHash = StringCchPrintfW(
                             v8,
                             0x104uLL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_12;
  v7[0] = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647LL,
                             v8,
                             0LL,
                             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             v7);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(0LL, v5, v7[0], a2, (char *)this + 8);
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>(v7);
  if ( UserAssocAndVerifyHash < 0 )
  {
LABEL_12:
    if ( !*((_QWORD *)this + 3)
      && CurrentUserIsConnectedAtLogon()
      && (int)StringCchPrintfW(
                v8,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\UrlAssociations\\%s",
                a2) >= 0 )
    {
      UserAssocAndVerifyHash = QueryRoamingUserAssocAndVerifyHash(v8, a2, (char *)this + 24);
    }
    if ( UserAssocAndVerifyHash < 0 && (int)TryToResetToRecommendedApp(a2) >= 0 )
      return 0;
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
