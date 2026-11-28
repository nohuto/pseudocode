/*
 * XREFs of ?ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801F75F8
 * Callers:
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::operator() @ 0x1801D5A90 (_lambda_2b3018f571a65ef077f0e0038992ee6e_--operator().c)
 *     ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801DCA40 (-HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 *     ?ResetUserDataAndSelected@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F76C8 (-ResetUserDataAndSelected@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?RunFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801F781C (-RunFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 *     ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801F7918 (-RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$CopyLocal@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F5C80 (--$CopyLocal@UIUserManager@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$C.c)
 *     ?_GetBuiltInAdminIndex@CUserManagerSingleton@DataModel@SystemSettings@@AEAAIXZ @ 0x1801F7FA4 (-_GetBuiltInAdminIndex@CUserManagerSingleton@DataModel@SystemSettings@@AEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CUserManagerSingleton::ResetUserData(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  RTL_SRWLOCK *v2; // [rsp+40h] [rbp+8h] BYREF

  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)this) >= 0 )
  {
    v2 = 0LL;
    if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserManager>(
                *((_QWORD *)this + 31) + 16LL,
                (__int64 *)&v2) >= 0 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))v2->Ptr + 5))(v2);
      *((_DWORD *)this + 125) = SystemSettings::DataModel::CUserManagerSingleton::_GetBuiltInAdminIndex(this);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
  }
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 21, &v2);
  *((_BYTE *)this + 424) = 0;
  *((_BYTE *)this + 176) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v2);
}
