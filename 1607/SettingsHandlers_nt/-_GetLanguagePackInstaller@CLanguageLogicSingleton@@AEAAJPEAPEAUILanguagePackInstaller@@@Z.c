/*
 * XREFs of ?_GetLanguagePackInstaller@CLanguageLogicSingleton@@AEAAJPEAPEAUILanguagePackInstaller@@@Z @ 0x18012E698
 * Callers:
 *     ?InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012A540 (-InstallLanguagePack@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?_s_CheckIfAnyLanguagePackInstallingThread@CLanguageLogicSingleton@@CAKPEAX@Z @ 0x180130B40 (-_s_CheckIfAnyLanguagePackInstallingThread@CLanguageLogicSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x1800554A8 (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005A010 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18005AF0C (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Release@?$CTSmartObj@PEAVCDataDeployment@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1801154BC (-Release@-$CTSmartObj@PEAVCDataDeployment@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 *     ??$Make@VCLPInstallProgressHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLPInstallProgressHandler@@@12@XZ @ 0x180123F90 (--$Make@VCLPInstallProgressHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLPInstallProgressHan.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180129600 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLanguageLogicSingleton::_GetLanguagePackInstaller(
        CLanguageLogicSingleton *this,
        struct ILanguagePackInstaller **a2)
{
  struct ILanguagePackInstaller **v2; // r14
  _RTL_CRITICAL_SECTION *Value; // rbx
  unsigned int v5; // ecx
  __int64 *v6; // rsi
  Windows::Internal::GitPtr *v7; // rax
  Windows::Internal::GitPtr *v8; // rdi
  int v9; // edi
  SystemSettings::DataModel *ForegroundWindow; // rax
  __int64 v11; // r14
  __int64 v12; // r13
  unsigned int v13; // edx
  __int64 v14; // r15
  __int64 v16; // [rsp+30h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v17[4]; // [rsp+38h] [rbp-20h] BYREF
  DWORD v18; // [rsp+A0h] [rbp+48h] BYREF
  struct ILanguagePackInstaller **v19; // [rsp+A8h] [rbp+50h]
  struct _GUID v20; // [rsp+B0h] [rbp+58h] BYREF

  v19 = a2;
  v17[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v2 = a2;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)v20.Data4;
    *(_DWORD *)v20.Data4 = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, v20.Data4);
  }
  v17[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * LODWORD(Value->DebugInfo);
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
        &asc_18039B080[479LL - v5],
        this);
  }
  *v2 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 248, (__int64)v17);
  v6 = (__int64 *)((char *)this + 240);
  if ( !*((_QWORD *)this + 30) )
  {
    v7 = (Windows::Internal::GitPtr *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&v20.Data1 = v7;
    if ( v7 )
      v8 = Windows::Internal::GitPtr::GitPtr(v7);
    else
      v8 = 0LL;
    CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))this + 30);
    *v6 = (__int64)v8;
  }
  if ( *v6 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v6 + 8LL))(*v6) )
      goto LABEL_30;
    *(_QWORD *)&v20.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v9 = SystemSettings::DataModel::ExecuteAdminComObject(
           ForegroundWindow,
           (const WCHAR *)&stru_18039AF88,
           &GUID_57360832_5f9b_4190_8467_000d2d510212,
           &GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
           &v20);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::Details::Make<CLPInstallProgressHandler>(&v16);
      v11 = v16;
      if ( v16 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)&v20.Data1 + 40LL))(
               *(_QWORD *)&v20.Data1,
               v16,
               (char *)this + 288);
        if ( v9 >= 0 )
        {
          v12 = *v6;
          v9 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(*v6);
          if ( v9 >= 0 )
          {
            if ( *(_QWORD *)&v20.Data1 )
            {
              v9 = *(_DWORD *)(v12 + 12);
              if ( v9 >= 0 )
                v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64))(*(_QWORD *)qword_180457D18 + 24LL))(
                       qword_180457D18,
                       *(_QWORD *)&v20.Data1,
                       &GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
                       v12 + 8);
            }
          }
        }
      }
      else
      {
        v9 = -2147024882;
      }
      if ( v11 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v2 = v19;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( v9 >= 0 )
LABEL_30:
      v9 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
             *v6,
             (__int64)&GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
             v2);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * LODWORD(Value->DebugInfo);
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x30u,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v14],
      this,
      v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v17);
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v9;
}
