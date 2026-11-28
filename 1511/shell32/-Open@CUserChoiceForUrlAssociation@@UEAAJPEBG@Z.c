/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x1800DE270
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x180080454 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 * Callees:
 *     QueryRoamingUserAssocAndVerifyHash @ 0x18001AD04 (QueryRoamingUserAssocAndVerifyHash.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x1800DE484 (-CurrentUserIsConnectedAtLogon@@YA_NXZ.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800DF018 (QueryUserAssocAndVerifyHash.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     TryToResetToRecommendedApp @ 0x18028EB20 (TryToResetToRecommendedApp.c)
 */

__int64 __fastcall CUserChoiceForUrlAssociation::Open(CUserChoiceForUrlAssociation *this, unsigned __int16 *a2)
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
    goto LABEL_7;
  v7[0] = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647LL,
                             v8,
                             0LL,
                             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             v7);
  if ( UserAssocAndVerifyHash >= 0 )
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(0LL, v5, v7[0], a2, (char *)this + 8);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v7);
  if ( UserAssocAndVerifyHash < 0 )
  {
LABEL_7:
    if ( !*((_QWORD *)this + 3)
      && CurrentUserIsConnectedAtLogon()
      && (int)StringCchPrintfW(
                v8,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\UrlAssociations\\%s",
                a2) >= 0 )
    {
      UserAssocAndVerifyHash = QueryRoamingUserAssocAndVerifyHash((__int64)v8, (__int64)a2, (_QWORD *)this + 3);
    }
    if ( UserAssocAndVerifyHash < 0 && (int)TryToResetToRecommendedApp(a2) >= 0 )
      return 0;
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
