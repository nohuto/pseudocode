/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x1800DE820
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

__int64 __fastcall CUserChoiceForFileAssociation::Open(CUserChoiceForFileAssociation *this, unsigned __int16 *a2)
{
  HKEY v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  HKEY v9; // rsi
  int RoamingUserAssocAndVerifyHash; // ebx
  __int64 v11; // rdx
  _QWORD v13[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v14[264]; // [rsp+40h] [rbp-238h] BYREF

  LODWORD(v4) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v9 = v4;
  if ( !v4 )
  {
    RoamingUserAssocAndVerifyHash = -2147024894;
LABEL_6:
    if ( !*((_QWORD *)this + 3)
      && CurrentUserIsConnectedAtLogon(v6, v5, v7, v8)
      && (int)StringCchPrintfW(v14, 0x104uLL, L"Software\\Microsoft\\Windows\\Roaming\\OpenWith\\FileExts\\%s", a2) >= 0 )
    {
      RoamingUserAssocAndVerifyHash = QueryRoamingUserAssocAndVerifyHash((__int64)v14, (__int64)a2, (_QWORD *)this + 3);
    }
    if ( RoamingUserAssocAndVerifyHash < 0 && (int)TryToResetToRecommendedApp(a2) >= 0 )
      return 0;
    return (unsigned int)RoamingUserAssocAndVerifyHash;
  }
  v13[0] = 0LL;
  RoamingUserAssocAndVerifyHash = QuerySourceCreateFromKey(
                                    v4,
                                    0LL,
                                    0LL,
                                    &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                                    v13);
  if ( RoamingUserAssocAndVerifyHash >= 0 )
    RoamingUserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(0LL, v11, v13[0], a2, (char *)this + 8);
  RegCloseKey(v9);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v13);
  if ( RoamingUserAssocAndVerifyHash < 0 )
    goto LABEL_6;
  return (unsigned int)RoamingUserAssocAndVerifyHash;
}
