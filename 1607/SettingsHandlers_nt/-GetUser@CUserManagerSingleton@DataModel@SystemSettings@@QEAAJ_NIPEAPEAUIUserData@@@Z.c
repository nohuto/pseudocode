/*
 * XREFs of ?GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z @ 0x1801F1FD4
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

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetUser(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        char a2,
        unsigned int a3,
        struct IUserData **a4)
{
  int InitResult; // ebx
  __int64 v8; // rcx
  SystemSettings::DataModel::CUserManagerSingleton *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = this;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( InitResult < 0 )
    goto LABEL_11;
  if ( !a2 )
  {
    ++a3;
    if ( HIDWORD(qword_1804515E0) )
    {
      if ( HIDWORD(qword_1804515E0) <= a3 )
        ++a3;
    }
  }
  v10 = 0LL;
  v8 = *((_QWORD *)&xmmword_1804514E0 + 1);
  if ( !a2 )
    v8 = *((_QWORD *)&xmmword_1804514E0 + 1) + 16LL;
  InitResult = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserManager>(v8, (__int64 *)&v10);
  if ( InitResult >= 0 )
    InitResult = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CUserManagerSingleton *, _QWORD, struct IUserData **))(*(_QWORD *)v10 + 112LL))(
                   v10,
                   a3,
                   a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( InitResult < 0 )
LABEL_11:
    *a4 = 0LL;
  return (unsigned int)InitResult;
}
