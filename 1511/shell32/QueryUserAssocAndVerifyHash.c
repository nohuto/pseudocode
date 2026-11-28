/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x1800DF018
 * Callers:
 *     QueryRoamingUserAssocAndVerifyHash @ 0x18001AD04 (QueryRoamingUserAssocAndVerifyHash.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x1800DE270 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x1800DE820 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800DF484 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AAB08 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AAB54 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B1404 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_1800DEF64 @ 0x1800DEF64 (sub_1800DEF64.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DF2F4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     GetTruncatedSystemTimeFromRegKey @ 0x1800DF3A4 (GetTruncatedSystemTimeFromRegKey.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18014BA94 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$Start@AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@AEAPEAGAEAPEBGAEA_N$$QEAPEAG3@Z @ 0x18028A274 (--$Start@AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA-AV01@AEAPEAGA.c)
 *     TryToResetToRecommendedApp @ 0x18028EB20 (TryToResetToRecommendedApp.c)
 *     ClearUserChoice @ 0x18052B0AC (ClearUserChoice.c)
 */

__int64 __fastcall QueryUserAssocAndVerifyHash(char a1, __int64 a2, __int64 *a3, void *a4, _QWORD *a5)
{
  int TruncatedSystemTimeFromRegKey; // ebx
  __int64 v9; // rbx
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  HKEY *v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rcx
  HLOCAL v16; // rax
  LPVOID v17; // rax
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-B8h] BYREF
  char v23; // [rsp+58h] [rbp-A8h]
  LPCWCH lpString1; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v25; // [rsp+68h] [rbp-98h] BYREF
  LPCWCH lpString2; // [rsp+70h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-88h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v29[40]; // [rsp+90h] [rbp-70h] BYREF

  v23 = a1;
  pv[1] = a4;
  *a5 = 0LL;
  TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, LPVOID *))(*a3 + 32))(
                                    a3,
                                    L"UserChoice",
                                    L"ProgId",
                                    pv);
  if ( TruncatedSystemTimeFromRegKey >= 0 )
  {
    lpString1 = 0LL;
    v9 = *a3;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&lpString1);
    TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, __int64))(v9 + 32))(
                                      a3,
                                      L"UserChoice",
                                      L"Hash",
                                      v10);
    if ( TruncatedSystemTimeFromRegKey >= 0 )
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v25);
      TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD **))*a3)(
                                        a3,
                                        &GUID_d960050c_f4e1_4294_ac4b_598913605923,
                                        &v25);
      if ( TruncatedSystemTimeFromRegKey >= 0 )
      {
        v11 = v25;
        hKey = 0LL;
        v12 = *v25;
        v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
        TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(_QWORD *, __int64, HKEY *))(v12 + 32))(
                                          v11,
                                          131097LL,
                                          v13);
        if ( TruncatedSystemTimeFromRegKey >= 0 )
        {
          TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, L"UserChoice", &SystemTime);
          if ( TruncatedSystemTimeFromRegKey >= 0 )
          {
            lpString2 = 0LL;
            v14 = (_QWORD *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&lpString2);
            TruncatedSystemTimeFromRegKey = sub_1800DEF64(a1, (int)a4, (int)pv[0], (int)&SystemTime, v14);
            if ( TruncatedSystemTimeFromRegKey >= 0 )
            {
              if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2 )
              {
                v17 = pv[0];
                pv[0] = 0LL;
                *a5 = v17;
              }
              else
              {
                v21 = (__int64)lpString2;
                v20 = (__int64)lpString1;
                DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short * &,unsigned short const * &,bool &,unsigned short *,unsigned short *>(
                  (struct wil::details::IFailureCallback *)v29,
                  (__int64)&v20,
                  (__int64)&v21);
                hMem = 0LL;
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
                if ( (int)TryToResetToRecommendedApp((unsigned __int16 *)a4) < 0 )
                {
                  TruncatedSystemTimeFromRegKey = -2147024894;
                  ClearUserChoice(v15, a4);
                }
                else
                {
                  v16 = hMem;
                  hMem = 0LL;
                  *a5 = v16;
                }
                wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v29, 0);
                if ( hMem )
                  LocalFree(hMem);
                v29[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
                wil::ActivityBase<1,70368744177664,5>::Destroy(v29);
                wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>(v29);
              }
            }
            if ( lpString2 )
              LocalFree((HLOCAL)lpString2);
          }
        }
        if ( hKey )
          RegCloseKey(hKey);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v25);
    }
    CoTaskMemFree(pv[0]);
    if ( lpString1 )
      LocalFree((HLOCAL)lpString1);
  }
  return (unsigned int)TruncatedSystemTimeFromRegKey;
}
