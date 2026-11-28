/*
 * XREFs of ?ResetDomainUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801F2CA4
 * Callers:
 *     ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x180208980 (-HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$CopyLocal@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F11C4 (--$CopyLocal@UIUserManager@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CUserManagerSingleton::ResetDomainUserData(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  SystemSettings::DataModel::CUserManagerSingleton *v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = this;
  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton) >= 0 )
  {
    v1 = 0LL;
    if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserManager>(
                *((__int64 *)&xmmword_1804514E0 + 1),
                (__int64 *)&v1) >= 0 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CUserManagerSingleton *))(*(_QWORD *)v1 + 40LL))(v1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v1);
  }
}
