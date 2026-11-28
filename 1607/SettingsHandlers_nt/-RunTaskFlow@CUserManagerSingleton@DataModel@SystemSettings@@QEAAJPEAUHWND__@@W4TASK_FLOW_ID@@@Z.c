/*
 * XREFs of ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801F3000
 * Callers:
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209BD0 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A490 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1801D7434 (-GetInitResultWait@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@S.c)
 *     ??$CopyLocal@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F11C4 (--$CopyLocal@UIUserManager@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$C.c)
 *     ??$Initialize@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIUserData@@@WRL@Microsoft@@@Z @ 0x1801F12BC (--$Initialize@UIUserData@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJAEBV-$.c)
 *     ?ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801F2D18 (-ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::RunTaskFlow(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  int InitResultWait; // ebx
  __int64 v6; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  unsigned int *v10[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+20h] BYREF
  __int64 v12; // [rsp+88h] [rbp+38h] BYREF

  v11 = a1;
  v10[1] = (unsigned int *)-2LL;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::GetInitResultWait(a1);
  if ( InitResultWait >= 0 )
  {
    v9 = 0LL;
    InitResultWait = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserManager>(
                       *((_QWORD *)&xmmword_1804514E0 + 1) + 16LL,
                       &v9);
    if ( InitResultWait >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      InitResultWait = CoCreateInstance(
                         &GUID_81cfa1ff_360d_4368_973a_670b8d2aa3b9,
                         0LL,
                         4u,
                         &GUID_251f5a5a_564a_4889_bb5e_be7cfab519c7,
                         &ppv);
      if ( InitResultWait >= 0 )
      {
        InitResultWait = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64))(*(_QWORD *)ppv + 32LL))(
                           ppv,
                           a3,
                           a2,
                           v9);
        if ( InitResultWait >= 0 )
        {
          SystemSettings::DataModel::CUserManagerSingleton::ResetUserData((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
          v12 = 0LL;
          v6 = v9;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          InitResultWait = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v12);
          if ( InitResultWait >= 0 )
            InitResultWait = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IUserData>(
                               *((_QWORD *)&xmmword_1804514E0 + 1) + 32LL,
                               &v12);
          LODWORD(v11) = 0;
          v10[0] = (unsigned int *)&v11;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
            (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
            v10);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return (unsigned int)InitResultWait;
}
