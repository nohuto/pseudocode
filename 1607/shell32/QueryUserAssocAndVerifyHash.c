/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x1800A53C0
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x18000B5B0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     QueryRoamingUserAssocAndVerifyHash @ 0x18001A5C0 (QueryRoamingUserAssocAndVerifyHash.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18003F9F0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x1800A4B60 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1800A4988 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     TryToResetToRecommendedApp @ 0x1800A528C (TryToResetToRecommendedApp.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _HashAssociation @ 0x1800A6AE0 (_HashAssociation.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Start@AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@AEAPEAGAEAPEBGAEA_N$$QEAPEAG3@Z @ 0x1802EEDA0 (--$Start@AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@SA-AV01@AEAPEAGA.c)
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802EEF9C (--1-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802EF5AC (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802EF7DC (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802F2444 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     Template_zzt @ 0x1802F4D54 (Template_zzt.c)
 */

__int64 __fastcall QueryUserAssocAndVerifyHash(char a1, __int64 a2, __int64 *a3, void *a4, _QWORD *a5)
{
  int TruncatedSystemTimeFromRegKey; // ebx
  __int64 v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rdi
  HKEY *v13; // rax
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  LPVOID v17; // rax
  int v19; // edx
  int v20; // ecx
  LPVOID *v21; // rax
  HKEY v22; // rcx
  bool v23; // r8
  LPVOID v24; // rax
  LPVOID v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-B8h] BYREF
  char v29; // [rsp+58h] [rbp-A8h]
  LPCWCH lpString2; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v31; // [rsp+68h] [rbp-98h] BYREF
  LPCWCH lpString1; // [rsp+70h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-88h] BYREF
  struct _SYSTEMTIME v34; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[40]; // [rsp+90h] [rbp-70h] BYREF

  v29 = a1;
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
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&lpString1);
    TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, __int64))(v9 + 32))(
                                      a3,
                                      L"UserChoice",
                                      L"Hash",
                                      v10);
    if ( TruncatedSystemTimeFromRegKey >= 0 )
    {
      v31 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
      TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD **))*a3)(
                                        a3,
                                        &GUID_d960050c_f4e1_4294_ac4b_598913605923,
                                        &v31);
      if ( TruncatedSystemTimeFromRegKey >= 0 )
      {
        v11 = v31;
        hKey = 0LL;
        v12 = *v31;
        v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
        TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(_QWORD *, __int64, HKEY *))(v12 + 32))(
                                          v11,
                                          131097LL,
                                          v13);
        if ( TruncatedSystemTimeFromRegKey >= 0 )
        {
          TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v14, &v34);
          if ( TruncatedSystemTimeFromRegKey >= 0 )
          {
            lpString2 = 0LL;
            v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&lpString2);
            LOBYTE(v16) = a1;
            TruncatedSystemTimeFromRegKey = HashAssociation(v16, a4, pv[0], &v34, v15);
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
                v26 = (__int64)lpString2;
                v27 = (__int64)lpString1;
                DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short * &,unsigned short const * &,bool &,unsigned short *,unsigned short *>(
                  (DefaultAssocTelemetry::UserAssocVerifyHash *)v35,
                  (__int64)&v27,
                  (__int64)&v26);
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000000LL) != 0 )
                  Template_zzt(v20, v19, (_DWORD)a4, pv[0], a1);
                v25 = 0LL;
                v21 = (LPVOID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&v25);
                if ( (int)TryToResetToRecommendedApp((LPCWCH)a4, (const unsigned __int16 *)pv[0], v21) < 0 )
                {
                  TruncatedSystemTimeFromRegKey = -2147024894;
                  ClearUserChoice(v22, (const unsigned __int16 *)a4, v23);
                }
                else
                {
                  v24 = v25;
                  v25 = 0LL;
                  *a5 = v24;
                }
                wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
                  v35,
                  0LL);
                if ( v25 )
                  CoTaskMemFree(v25);
                v35[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
                wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v35);
                wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(v35);
              }
            }
            if ( lpString2 )
              CoTaskMemFree((LPVOID)lpString2);
          }
        }
        if ( hKey )
          RegCloseKey(hKey);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
    }
    CoTaskMemFree(pv[0]);
    if ( lpString1 )
      CoTaskMemFree((LPVOID)lpString1);
  }
  return (unsigned int)TruncatedSystemTimeFromRegKey;
}
