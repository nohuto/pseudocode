/*
 * XREFs of ?GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z @ 0x1801F69F8
 * Callers:
 *     ?DoesLockdownSidExist@@YAJPEBGPEAPEAUIUserData@@@Z @ 0x1801A9528 (-DoesLockdownSidExist@@YAJPEBGPEAPEAUIUserData@@@Z.c)
 *     ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801DCA40 (-HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 *     ?_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ @ 0x1801EB2A4 (-_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801EC03C (-_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$CopyLocal@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F5C80 (--$CopyLocal@UIUserManager@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetUserCount(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        char a2,
        unsigned int *a3)
{
  int InitResult; // esi
  __int64 v6; // rcx
  SystemSettings::DataModel::CUserManagerSingleton *v7; // rsi
  SystemSettings::DataModel::CUserManagerSingleton *v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF

  v9 = this;
  *a3 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( InitResult >= 0 )
  {
    v9 = 0LL;
    v6 = *((_QWORD *)&xmmword_1803A5950 + 1);
    if ( !a2 )
      v6 = *((_QWORD *)&xmmword_1803A5950 + 1) + 16LL;
    InitResult = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserManager>(v6, (__int64 *)&v9);
    if ( InitResult >= 0 )
    {
      InitResult = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CUserManagerSingleton *, unsigned int *))(*(_QWORD *)v9 + 104LL))(
                     v9,
                     a3);
      if ( InitResult >= 0 )
      {
        if ( *a3 )
        {
          v10 = 0LL;
          v7 = v9;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          InitResult = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CUserManagerSingleton *, _QWORD, __int64 *))(*(_QWORD *)v7 + 112LL))(
                         v7,
                         *a3 - 1,
                         &v10);
          if ( InitResult < 0
            || !(*(unsigned int (__fastcall **)(SystemSettings::DataModel::CUserManagerSingleton *, __int64))(*(_QWORD *)v9 + 120LL))(
                  v9,
                  v10) )
          {
            --*a3;
          }
          if ( !a2 )
          {
            if ( HIDWORD(qword_1803A5A50) )
              --*a3;
            if ( *a3 )
              --*a3;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  return (unsigned int)InitResult;
}
