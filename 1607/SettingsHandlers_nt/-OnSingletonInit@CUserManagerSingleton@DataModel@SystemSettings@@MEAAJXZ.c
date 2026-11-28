/*
 * XREFs of ?OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801F26B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x1800554A8 (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Initialize@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIUserData@@@WRL@Microsoft@@@Z @ 0x1801F12BC (--$Initialize@UIUserData@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV-$.c)
 *     ??$Initialize@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Z @ 0x1801F12F8 (--$Initialize@UIUserManager@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEB.c)
 *     ?GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F1C70 (-GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetBuiltInAdminIndex@CUserManagerSingleton@DataModel@SystemSettings@@AEAAIXZ @ 0x1801F3604 (-_GetBuiltInAdminIndex@CUserManagerSingleton@DataModel@SystemSettings@@AEAAIXZ.c)
 *     ?StartLiveIdService@DataModel@SystemSettings@@YAXXZ @ 0x1802102F0 (-StartLiveIdService@DataModel@SystemSettings@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::OnSingletonInit(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  int DefaultAccount; // eax
  int AccountInfo; // ebx
  LPVOID v4; // rbx
  __int64 v5; // rbx
  char *v6; // rax
  char *v7; // rbx
  LPVOID v8; // rbx
  unsigned __int16 **v9; // r8
  unsigned __int16 **v10; // r8
  unsigned __int16 **v11; // r8
  unsigned __int16 **v12; // r8
  unsigned __int16 **v13; // r8
  unsigned __int16 **v14; // r8
  unsigned __int16 **v15; // r8
  SystemSettings::DataModel *v16; // rcx
  __int64 v18[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF
  char *v22; // [rsp+88h] [rbp+38h] BYREF

  v18[1] = -2LL;
  DefaultAccount = SystemSettings::DataModel::CUserManagerSingleton::GetDefaultAccount((RTL_SRWLOCK *)this);
  AccountInfo = DefaultAccount;
  if ( DefaultAccount >= 0 )
  {
    AccountInfo = SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo(this);
    if ( AccountInfo >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      AccountInfo = CoCreateInstance(
                      &CLSID_UserManagementWizards,
                      0LL,
                      1u,
                      &GUID_251f5a5a_564a_4889_bb5e_be7cfab519c7,
                      &ppv);
      if ( AccountInfo >= 0 )
      {
        v21 = 0LL;
        v4 = ppv;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        AccountInfo = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v4 + 40LL))(v4, &v21);
        if ( AccountInfo >= 0 )
        {
          v18[0] = 0LL;
          v5 = v21;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
          AccountInfo = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, v18);
          if ( AccountInfo >= 0 )
          {
            v6 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
            v7 = v6;
            v22 = v6;
            if ( v6 )
            {
              memset_0(v6, 0, 0x30uLL);
              Windows::Internal::GitPtr::GitPtr((Windows::Internal::GitPtr *)v7);
              Windows::Internal::GitPtr::GitPtr((Windows::Internal::GitPtr *)(v7 + 16));
              Windows::Internal::GitPtr::GitPtr((Windows::Internal::GitPtr *)(v7 + 32));
            }
            else
            {
              v7 = 0LL;
            }
            *((_QWORD *)this + 31) = v7;
            if ( v7 )
            {
              (*(void (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, 8LL);
              v22 = 0LL;
              v8 = ppv;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
              AccountInfo = (*(__int64 (__fastcall **)(LPVOID, char **))(*(_QWORD *)v8 + 40LL))(v8, &v22);
              if ( AccountInfo >= 0 )
                AccountInfo = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IUserManager>(
                                *((_QWORD *)this + 31),
                                &v22);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
              if ( AccountInfo >= 0 )
              {
                AccountInfo = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IUserManager>(
                                *((_QWORD *)this + 31) + 16LL,
                                &v21);
                if ( AccountInfo >= 0 )
                {
                  AccountInfo = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IUserData>(
                                  *((_QWORD *)this + 31) + 32LL,
                                  v18);
                  if ( AccountInfo >= 0 )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 256);
                    *((_QWORD *)this + 33) = -1LL;
                    *((_QWORD *)this + 34) = -1LL;
                    AccountInfo = SystemSettings::DataModel::GetResourceStringById(
                                    (SystemSettings::DataModel *)L"SystemSettings_Users_Administrator",
                                    (STRSAFE_LPWSTR *)this + 32,
                                    v9);
                    if ( AccountInfo >= 0 )
                    {
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 280);
                      *((_QWORD *)this + 36) = -1LL;
                      *((_QWORD *)this + 37) = -1LL;
                      AccountInfo = SystemSettings::DataModel::GetResourceStringById(
                                      (SystemSettings::DataModel *)L"SystemSettings_Users_Child",
                                      (STRSAFE_LPWSTR *)this + 35,
                                      v10);
                      if ( AccountInfo >= 0 )
                      {
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 304);
                        *((_QWORD *)this + 39) = -1LL;
                        *((_QWORD *)this + 40) = -1LL;
                        AccountInfo = SystemSettings::DataModel::GetResourceStringById(
                                        (SystemSettings::DataModel *)L"SystemSettings_Users_SubtitleFormat",
                                        (STRSAFE_LPWSTR *)this + 38,
                                        v11);
                        if ( AccountInfo >= 0 )
                        {
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 328);
                          *((_QWORD *)this + 42) = -1LL;
                          *((_QWORD *)this + 43) = -1LL;
                          AccountInfo = SystemSettings::DataModel::GetResourceStringById(
                                          (SystemSettings::DataModel *)L"SystemSettings_Users_SubtitleNoneSingleFormat",
                                          (STRSAFE_LPWSTR *)this + 41,
                                          v12);
                          if ( AccountInfo >= 0 )
                          {
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 352);
                            *((_QWORD *)this + 45) = -1LL;
                            *((_QWORD *)this + 46) = -1LL;
                            AccountInfo = SystemSettings::DataModel::GetResourceStringById(
                                            (SystemSettings::DataModel *)L"SystemSettings_Users_SubtitleNoneDoubleFormat",
                                            (STRSAFE_LPWSTR *)this + 44,
                                            v13);
                            if ( AccountInfo >= 0 )
                            {
                              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 376);
                              *((_QWORD *)this + 48) = -1LL;
                              *((_QWORD *)this + 49) = -1LL;
                              AccountInfo = SystemSettings::DataModel::GetResourceStringById(
                                              (SystemSettings::DataModel *)L"SystemSettings_Users_SubtitleSingleFormat",
                                              (STRSAFE_LPWSTR *)this + 47,
                                              v14);
                              if ( AccountInfo >= 0 )
                              {
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 400);
                                *((_QWORD *)this + 51) = -1LL;
                                *((_QWORD *)this + 52) = -1LL;
                                AccountInfo = SystemSettings::DataModel::GetResourceStringById(
                                                (SystemSettings::DataModel *)L"SystemSettings_Users_SubtitleDoubleFormat",
                                                (STRSAFE_LPWSTR *)this + 50,
                                                v15);
                                if ( AccountInfo >= 0 )
                                {
                                  *((_DWORD *)this + 125) = SystemSettings::DataModel::CUserManagerSingleton::_GetBuiltInAdminIndex(this);
                                  SystemSettings::DataModel::StartLiveIdService(v16);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else
            {
              AccountInfo = -2147024882;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
      (const char *)(unsigned int)DefaultAccount);
  }
  return (unsigned int)AccountInfo;
}
