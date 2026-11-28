/*
 * XREFs of ?_GetBuiltInAdminIndex@CUserManagerSingleton@DataModel@SystemSettings@@AEAAIXZ @ 0x1801F3604
 * Callers:
 *     ?OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801F26B0 (-OnSingletonInit@CUserManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801F2D18 (-ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801F11C4 (--$CopyLocal@UIUserManager@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$C.c)
 *     ?IsBuiltInAdmin@CUserManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUserData@@@Z @ 0x1801F2358 (-IsBuiltInAdmin@CUserManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUserData@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::_GetBuiltInAdminIndex(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  unsigned int v2; // edi
  unsigned int v3; // esi
  __int64 v4; // rbx
  unsigned int v6; // [rsp+60h] [rbp+30h] BYREF
  struct IUserData *v7; // [rsp+68h] [rbp+38h] BYREF
  __int64 v8; // [rsp+70h] [rbp+40h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserManager>(
              *((_QWORD *)this + 31) + 16LL,
              &v8) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 104LL))(v8, &v6) >= 0 )
  {
    if ( v6 )
    {
      v3 = 1;
      if ( v6 > 1 )
      {
        while ( 1 )
        {
          v7 = 0LL;
          v4 = v8;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
          if ( (*(int (__fastcall **)(__int64, _QWORD, struct IUserData **))(*(_QWORD *)v4 + 112LL))(v4, v3, &v7) >= 0
            && SystemSettings::DataModel::CUserManagerSingleton::IsBuiltInAdmin(this, v7) )
          {
            break;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
          if ( ++v3 >= v6 )
            goto LABEL_10;
        }
        v2 = v3;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      }
    }
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v2;
}
