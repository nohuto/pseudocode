/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x1800A4B60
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

__int64 __fastcall CUserChoiceForFileAssociation::Open(CUserChoiceForFileAssociation *this, const unsigned __int16 *a2)
{
  HKEY v4; // rax
  HKEY v5; // rdi
  __int64 v6; // rdx
  int RoamingUserAssocAndVerifyHash; // ebx
  __int64 v9[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v10[264]; // [rsp+40h] [rbp-238h] BYREF

  LODWORD(v4) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v5 = v4;
  if ( !v4 )
  {
    RoamingUserAssocAndVerifyHash = -2147024894;
LABEL_5:
    if ( !*((_QWORD *)this + 3)
      && CurrentUserIsConnectedAtLogon()
      && (int)StringCchPrintfW(v10, 0x104uLL, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\FileExts\\%s", a2) >= 0 )
    {
      RoamingUserAssocAndVerifyHash = QueryRoamingUserAssocAndVerifyHash((__int64)v10, (__int64)a2, (_QWORD *)this + 3);
    }
    if ( RoamingUserAssocAndVerifyHash < 0 && (int)TryToResetToRecommendedApp(a2) >= 0 )
      return 0;
    return (unsigned int)RoamingUserAssocAndVerifyHash;
  }
  v9[0] = 0LL;
  RoamingUserAssocAndVerifyHash = QuerySourceCreateFromKey(v4, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v9);
  if ( RoamingUserAssocAndVerifyHash >= 0 )
    RoamingUserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(0LL, v6, v9[0], a2, (char *)this + 8);
  RegCloseKey(v5);
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>(v9);
  if ( RoamingUserAssocAndVerifyHash < 0 )
    goto LABEL_5;
  return (unsigned int)RoamingUserAssocAndVerifyHash;
}
