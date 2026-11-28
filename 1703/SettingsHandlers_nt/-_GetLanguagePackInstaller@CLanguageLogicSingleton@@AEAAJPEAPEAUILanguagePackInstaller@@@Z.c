/*
 * XREFs of ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x180114DEC
 * Callers:
 *     ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180111680 (-InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?_s_CheckIfAnyLanguagePackInstallingThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x1801169F0 (-_s_CheckIfAnyLanguagePackInstallingThread@CLanguageLogicSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x18005BEC4 (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800695A4 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18006B240 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??$Make@VCLPInstallProgressHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLPInstallProgressHandler@@@12@XZ @ 0x18010C2E8 (--$Make@VCLPInstallProgressHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLPInstallProgressHan.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180110BBC (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLanguageLogicSingleton::_GetLanguagePackInstaller(
        CLanguageLogicSingleton *this,
        struct ILanguagePackInstaller **a2)
{
  Windows::Internal::GitPtr *v4; // rax
  Windows::Internal::GitPtr *v5; // rbx
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  __int64 v7; // rcx
  signed int v8; // edi
  SystemSettings::DataModel *ForegroundWindow; // rax
  __int64 v10; // rbx
  __int64 v11; // rbp
  struct _GUID v13; // [rsp+70h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+80h] [rbp+18h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 248, (__int64)&v14);
  if ( !*((_QWORD *)this + 30) )
  {
    v4 = (Windows::Internal::GitPtr *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&v13.Data1 = v4;
    if ( v4 )
      v5 = Windows::Internal::GitPtr::GitPtr(v4);
    else
      v5 = 0LL;
    v6 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 30);
    *((_QWORD *)this + 30) = 0LL;
    if ( v6 )
      (**v6)(v6, 1LL);
    *((_QWORD *)this + 30) = v5;
  }
  v7 = *((_QWORD *)this + 30);
  v8 = v7 == 0 ? 0x8007000E : 0;
  if ( v7 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7) )
    {
      *(_QWORD *)&v13.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
      v8 = SystemSettings::DataModel::ExecuteAdminComObject(
             ForegroundWindow,
             (const WCHAR *)&stru_180348D78,
             &GUID_57360832_5f9b_4190_8467_000d2d510212,
             &GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
             &v13);
      if ( v8 >= 0 )
      {
        Microsoft::WRL::Details::Make<CLPInstallProgressHandler>(v13.Data4);
        v10 = *(_QWORD *)v13.Data4;
        if ( *(_QWORD *)v13.Data4 )
        {
          v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)&v13.Data1 + 40LL))(
                 *(_QWORD *)&v13.Data1,
                 *(_QWORD *)v13.Data4,
                 (char *)this + 288);
          if ( v8 >= 0 )
          {
            v11 = *((_QWORD *)this + 30);
            v8 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(v11);
            if ( v8 >= 0 )
            {
              if ( *(_QWORD *)&v13.Data1 )
              {
                v8 = *(_DWORD *)(v11 + 12);
                if ( v8 >= 0 )
                  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64))(*(_QWORD *)qword_180410140 + 24LL))(
                         qword_180410140,
                         *(_QWORD *)&v13.Data1,
                         &GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
                         v11 + 8);
              }
            }
          }
        }
        else
        {
          v8 = -2147024882;
        }
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    if ( v8 >= 0 )
      v8 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
             *((_QWORD *)this + 30),
             (__int64)&GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
             a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  return (unsigned int)v8;
}
