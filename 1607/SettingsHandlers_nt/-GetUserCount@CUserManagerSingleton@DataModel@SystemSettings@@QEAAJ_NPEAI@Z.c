/*
 * XREFs of ?GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z @ 0x1801F20A4
 * Callers:
 *     ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x180208980 (-HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 *     ?_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ @ 0x180218794 (-_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x180219440 (-_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$CopyLocal@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F11C4 (--$CopyLocal@UIUserManager@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetUserCount(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        char a2,
        unsigned int *a3)
{
  int InitResult; // ebx
  __int64 v6; // rcx
  SystemSettings::DataModel::CUserManagerSingleton *v7; // rbx
  SystemSettings::DataModel::CUserManagerSingleton *v9; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF

  v9 = this;
  *a3 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( InitResult >= 0 )
  {
    v9 = 0LL;
    v6 = *((_QWORD *)&xmmword_1804514E0 + 1);
    if ( !a2 )
      v6 = *((_QWORD *)&xmmword_1804514E0 + 1) + 16LL;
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
            if ( HIDWORD(qword_1804515E0) )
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
