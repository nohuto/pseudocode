/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x18009CDDC
 * Callers:
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18009EE50 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800B8E04 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1800B90B0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x18009CD04 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x18009D510 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     SHGetUserSid @ 0x1800A915C (SHGetUserSid.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800AF908 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     McTemplateU0zz @ 0x1800B8D50 (McTemplateU0zz.c)
 *     TryToResetToRecommendedApp @ 0x1800B91A0 (TryToResetToRecommendedApp.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BB9B0 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BBA54 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BBB70 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BBBB4 (--1-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800BDF10 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180240E00 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     IsLocalSystem @ 0x180241C18 (IsLocalSystem.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x180243820 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 */

__int64 __fastcall QueryUserAssocAndVerifyHash(__int64 a1, __int64 *a2, const unsigned __int16 *a3, HLOCAL *a4)
{
  int TruncatedSystemTimeFromRegKey; // edi
  __int64 v8; // rax
  __int64 (__fastcall **v9)(__int64 *, GUID *, __int64 *); // rax
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  const unsigned __int16 *v12; // r15
  unsigned __int16 *v13; // rbx
  int v14; // eax
  LPVOID v15; // rax
  const unsigned __int16 *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rcx
  LPVOID v20; // rax
  HKEY v21; // rcx
  bool v22; // r8
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  int wMonth; // [rsp+28h] [rbp-D8h]
  int wDayOfWeek; // [rsp+30h] [rbp-D0h]
  int wDay; // [rsp+38h] [rbp-C8h]
  int wHour; // [rsp+40h] [rbp-C0h]
  int wMinute; // [rsp+48h] [rbp-B8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v30[2]; // [rsp+68h] [rbp-98h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-90h] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+88h] [rbp-78h] BYREF
  struct _SYSTEMTIME v35; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v36[40]; // [rsp+A0h] [rbp-60h] BYREF

  *a4 = 0LL;
  TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, LPVOID *))(*a2 + 32))(
                                    a2,
                                    L"UserChoice",
                                    L"ProgId",
                                    &pv);
  if ( TruncatedSystemTimeFromRegKey >= 0 )
  {
    v8 = *a2;
    lpString1 = 0LL;
    TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, LPCWCH *))(v8 + 32))(
                                      a2,
                                      L"UserChoice",
                                      L"Hash",
                                      &lpString1);
    if ( TruncatedSystemTimeFromRegKey >= 0 )
    {
      v9 = (__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*a2;
      v34 = 0LL;
      TruncatedSystemTimeFromRegKey = (*v9)(a2, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v34);
      if ( TruncatedSystemTimeFromRegKey >= 0 )
      {
        hKey = 0LL;
        TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v34 + 32LL))(
                                          v34,
                                          131097LL,
                                          &hKey);
        if ( TruncatedSystemTimeFromRegKey >= 0 )
        {
          TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v10, &v35);
          if ( TruncatedSystemTimeFromRegKey >= 0 )
          {
            v12 = (const unsigned __int16 *)pv;
            v13 = 0LL;
            hMem = 0LL;
            *(_QWORD *)v30 = 0LL;
            TruncatedSystemTimeFromRegKey = SHGetUserSid(v11, &hMem);
            if ( TruncatedSystemTimeFromRegKey >= 0 )
            {
              v14 = HashAssociation((const unsigned __int16 *)hMem, a3, v12, &v35, (unsigned __int16 **)v30);
              v13 = *(unsigned __int16 **)v30;
              TruncatedSystemTimeFromRegKey = v14;
            }
            if ( hMem )
              LocalFree(hMem);
            if ( TruncatedSystemTimeFromRegKey >= 0 )
            {
              if ( CompareStringOrdinal(lpString1, -1, v13, -1, 0) == 2 )
              {
                v15 = pv;
                pv = 0LL;
                *a4 = v15;
              }
              else
              {
                v17 = lpString1;
                wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v36);
                v36[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
                DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
                  (DefaultAssocTelemetry::UserAssocVerifyHash *)v36,
                  (const unsigned __int16 *)pv,
                  a3,
                  v17,
                  v13);
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
                  McTemplateU0zz(v18, &AppDefaults_UserChoiceHashMismatch, a3, pv);
                *(_QWORD *)v30 = 0LL;
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                  v30,
                  0LL);
                *(_QWORD *)v30 = 0LL;
                TruncatedSystemTimeFromRegKey = SHGetUserSid(v19, v30);
                if ( TruncatedSystemTimeFromRegKey >= 0 )
                {
                  wMinute = v35.wMinute;
                  wHour = v35.wHour;
                  wDay = v35.wDay;
                  wDayOfWeek = v35.wDayOfWeek;
                  wMonth = v35.wMonth;
                  bIgnoreCase[0] = v35.wYear;
                  LogAppDefaultInfo(
                    L"QueryDefault-Mismatch: Association=%s, ProgId=%s, S=%s, T:%02d:%02d:%02d:%02d:%02d:%02d, RH=%s, CH=%s",
                    a3,
                    pv,
                    *(_QWORD *)v30,
                    *(_QWORD *)bIgnoreCase,
                    wMonth,
                    wDayOfWeek,
                    wDay,
                    wHour,
                    wMinute,
                    lpString1,
                    v13);
                  if ( (unsigned __int8)IsLocalSystem(*(_QWORD *)v30) )
                  {
                    v20 = pv;
                    pv = 0LL;
                    *a4 = v20;
                  }
                  else
                  {
                    hMem = 0LL;
                    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                      &hMem,
                      0LL);
                    if ( (int)TryToResetToRecommendedApp(a3, (unsigned __int16 *)pv) < 0 )
                    {
                      TruncatedSystemTimeFromRegKey = -2147024894;
                      ClearUserChoice(v21, a3, v22);
                      if ( hMem )
                        CoTaskMemFree(hMem);
                    }
                    else
                    {
                      *a4 = hMem;
                    }
                  }
                }
                wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
                  v36,
                  0LL);
                if ( *(_QWORD *)v30 )
                  LocalFree(*(HLOCAL *)v30);
                v36[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
                wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v36);
                wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(v36);
              }
            }
            if ( v13 )
              CoTaskMemFree(v13);
          }
        }
        if ( hKey )
          RegCloseKey(hKey);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    }
    CoTaskMemFree(pv);
    if ( lpString1 )
      CoTaskMemFree((LPVOID)lpString1);
  }
  return (unsigned int)TruncatedSystemTimeFromRegKey;
}
