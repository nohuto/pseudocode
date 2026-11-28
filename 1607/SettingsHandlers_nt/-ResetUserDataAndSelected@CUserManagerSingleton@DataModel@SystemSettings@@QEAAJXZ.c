/*
 * XREFs of ?ResetUserDataAndSelected@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F2DCC
 * Callers:
 *     ?OnAccountAdded@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUITokenBrokerListenerInternal@Web@Authentication@Security@Internal@Windows@@PEAUIWebAccountAddedEventArgs@56789@@Z @ 0x1801F2520 (-OnAccountAdded@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUITokenBrokerListenerInt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CopyLocal@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F11C4 (--$CopyLocal@UIUserManager@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$C.c)
 *     ??$Initialize@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIUserData@@@WRL@Microsoft@@@Z @ 0x1801F12BC (--$Initialize@UIUserData@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV-$.c)
 *     ?GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F1C70 (-GetDefaultAccount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801F2D18 (-ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::ResetUserDataAndSelected(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  int DefaultAccount; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)this) >= 0 )
  {
    SystemSettings::DataModel::CUserManagerSingleton::ResetUserData(this);
    v10 = 0LL;
    v2 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserManager>(
           *((_QWORD *)this + 31) + 16LL,
           &v10);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
        (const char *)(unsigned int)v2);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      return v3;
    }
    v9 = 0LL;
    v4 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    DefaultAccount = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v9);
    v3 = DefaultAccount;
    if ( DefaultAccount < 0 )
    {
      v6 = 527LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\usermanagementsingleton.cpp",
        (const char *)(unsigned int)DefaultAccount);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      goto LABEL_11;
    }
    DefaultAccount = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IUserData>(
                       *((_QWORD *)this + 31) + 32LL,
                       &v9);
    v3 = DefaultAccount;
    if ( DefaultAccount < 0 )
    {
      v6 = 528LL;
      goto LABEL_10;
    }
    DefaultAccount = SystemSettings::DataModel::CUserManagerSingleton::GetDefaultAccount((RTL_SRWLOCK *)this);
    v3 = DefaultAccount;
    if ( DefaultAccount < 0 )
    {
      v6 = 529LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return 0LL;
}
