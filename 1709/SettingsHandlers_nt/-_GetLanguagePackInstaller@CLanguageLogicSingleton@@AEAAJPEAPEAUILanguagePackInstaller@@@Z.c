/*
 * XREFs of ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x1801271DC
 * Callers:
 *     ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180123B90 (-InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?_s_CheckIfAnyLanguagePackInstallingThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x180129360 (-_s_CheckIfAnyLanguagePackInstallingThread@CLanguageLogicSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x180054F2C (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006281C (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x1800645DC (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??$Make@VCLPInstallProgressHandler@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLPInstallProgressHandler@@@12@XZ @ 0x18011E65C (--$Make@VCLPInstallProgressHandler@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLPInstallProgress.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1801230EC (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageLogicSingleton::_GetLanguagePackInstaller(
        CLanguageLogicSingleton *this,
        struct ILanguagePackInstaller **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  Windows::Internal::GitPtr *v5; // rax
  Windows::Internal::GitPtr *v6; // rbx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  __int64 v8; // rcx
  signed int v9; // edi
  SystemSettings::DataModel *ForegroundWindow; // rax
  __int64 v11; // rbx
  __int64 v12; // rbp
  struct _GUID v14; // [rsp+70h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+80h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  v15 = v4;
  if ( !*((_QWORD *)this + 30) )
  {
    v5 = (Windows::Internal::GitPtr *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&v14.Data1 = v5;
    if ( v5 )
      v6 = Windows::Internal::GitPtr::GitPtr(v5);
    else
      v6 = 0LL;
    v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 30);
    *((_QWORD *)this + 30) = 0LL;
    if ( v7 )
      (**v7)(v7, 1LL);
    *((_QWORD *)this + 30) = v6;
  }
  v8 = *((_QWORD *)this + 30);
  v9 = v8 == 0 ? 0x8007000E : 0;
  if ( v8 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8) )
    {
      *(_QWORD *)&v14.Data1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
      v9 = SystemSettings::DataModel::ExecuteAdminComObject(
             ForegroundWindow,
             (const WCHAR *)&stru_18031FC28,
             &GUID_57360832_5f9b_4190_8467_000d2d510212,
             &GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
             &v14);
      if ( v9 >= 0 )
      {
        Microsoft::WRL::Details::Make<CLPInstallProgressHandler,>(v14.Data4);
        v11 = *(_QWORD *)v14.Data4;
        v9 = *(_QWORD *)v14.Data4 == 0LL ? 0x8007000E : 0;
        if ( *(_QWORD *)v14.Data4 )
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)&v14.Data1 + 40LL))(
                 *(_QWORD *)&v14.Data1,
                 *(_QWORD *)v14.Data4,
                 (char *)this + 288);
          if ( v9 >= 0 )
          {
            v12 = *((_QWORD *)this + 30);
            v9 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(v12);
            if ( v9 >= 0 )
            {
              if ( *(_QWORD *)&v14.Data1 )
              {
                v9 = *(_DWORD *)(v12 + 12);
                if ( v9 >= 0 )
                  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64))(*(_QWORD *)qword_1803C3CF0 + 24LL))(
                         qword_1803C3CF0,
                         *(_QWORD *)&v14.Data1,
                         &GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
                         v12 + 8);
              }
            }
          }
        }
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    if ( v9 >= 0 )
      v9 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
             *((_QWORD *)this + 30),
             (__int64)&GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
             a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  return (unsigned int)v9;
}
