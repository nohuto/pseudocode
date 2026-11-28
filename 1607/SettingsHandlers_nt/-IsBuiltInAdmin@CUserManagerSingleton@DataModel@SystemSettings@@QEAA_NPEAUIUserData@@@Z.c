/*
 * XREFs of ?IsBuiltInAdmin@CUserManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUserData@@@Z @ 0x1801F2358
 * Callers:
 *     ?_GetBuiltInAdminIndex@CUserManagerSingleton@DataModel@SystemSettings@@AEAAIXZ @ 0x1801F3604 (-_GetBuiltInAdminIndex@CUserManagerSingleton@DataModel@SystemSettings@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F11C4 (--$CopyLocal@UIUserManager@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$C.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CUserManagerSingleton::IsBuiltInAdmin(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        struct IUserData *a2)
{
  bool v3; // bl
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v5 = 0LL;
  if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserManager>(
              *((_QWORD *)this + 31) + 16LL,
              &v5) >= 0 )
    v3 = (*(unsigned int (__fastcall **)(__int64, struct IUserData *))(*(_QWORD *)v5 + 128LL))(v5, a2) == 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return v3;
}
