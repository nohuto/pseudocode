/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x180410260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D601C (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x18040F62C (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NXZ @ 0x18041080C (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x180410828 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x180413200 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXXZ @ 0x180413E00 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180413F14 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  int v5; // eax
  int v6; // eax
  __int64 v7; // rbx
  wil::TraceLoggingProvider *v8; // rax
  ModalExperienceManagerTelemetry *v9; // rcx
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  int started; // eax
  int v14; // ebx
  ModalExperienceManagerTelemetry *v15; // rcx
  ModalExperienceManagerTelemetry *v16; // rcx
  ModalExperienceManagerTelemetry *v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-48h] BYREF
  RTL_SRWLOCK *v19; // [rsp+38h] [rbp-40h] BYREF
  __int64 v20; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v22[32]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v25; // [rsp+90h] [rbp+18h] BYREF
  __int64 v26; // [rsp+98h] [rbp+20h] BYREF

  v21[1] = -2LL;
  try
  {
    if ( a3 )
    {
      if ( a3 == 1 && *((_DWORD *)this + 40) )
      {
        *((_DWORD *)this + 40) = 0;
        ShellExperienceHelpers::ModalWindowHelper::StopModal((ModalExperienceDialog *)((char *)this + 128));
        if ( ModalExperienceManagerTelemetry::IsEnabled() )
        {
          ModalExperienceManagerTelemetry::Instance();
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v16, L"Stop modal");
        }
        ModalExperienceDialog::DismissExperience(this);
      }
    }
    else
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v5 = (**a2)(a2, &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8, &v18);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7AC,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 48LL))(v18, &v25);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7AF,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      v26 = 0LL;
      ObjectWithSrwLock::LockExclusive((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8, &v19);
      v7 = *((_QWORD *)this + 14);
      if ( !v7 )
      {
        v8 = ModalExperienceManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
        {
          ModalExperienceManagerTelemetry::Instance();
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v9,
            L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7B7,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8000FFFFLL);
      }
      v10 = *(_QWORD *)(v7 + 8);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
      v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v26);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7BB,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 24LL))(v26, &v20);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7C0,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
      started = ShellExperienceHelpers::ModalWindowHelper::StartModal((char *)this + 128, v20, v25);
      v14 = started;
      if ( started >= 0 )
        v14 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC0,
          (__int64)"shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
          (const char *)(unsigned int)started);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7C4,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
      v21[0] = this;
      wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)v22, v21);
      *((_DWORD *)this + 40) = 1;
      if ( ModalExperienceManagerTelemetry::IsEnabled() )
      {
        ModalExperienceManagerTelemetry::Instance();
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v15, L"Start modal");
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled() )
    {
      ModalExperienceManagerTelemetry::Instance();
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v17,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
