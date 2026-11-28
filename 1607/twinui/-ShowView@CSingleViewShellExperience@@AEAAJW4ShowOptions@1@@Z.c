/*
 * XREFs of ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004AE1C
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18004AB10 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004B2E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?SetForegroundWindow@ViewWrapperBase@@UEAAJXZ @ 0x18004C720 (-SetForegroundWindow@ViewWrapperBase@@UEAAJXZ.c)
 *     ?OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004D930 (-OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180052330 (-OnViewShown@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180110A70 (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x180182758 (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::ShowView(__int64 a1, char a2)
{
  int v4; // eax
  ViewWrapperBase *v5; // rcx
  __int64 (__fastcall *v6)(ViewWrapperBase *__hidden); // rax
  int v7; // eax
  CCortanaExperienceManager *v8; // rcx
  __int64 (__fastcall *v9)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *); // rax
  unsigned int v10; // edi
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-28h]
  CSingleViewShellExperience *v16; // [rsp+28h] [rbp-20h] BYREF
  char v17; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v15 = -2;
  v19 = a1;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v16, &v19);
  if ( (a2 & 2) != 0
    || (v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), a1),
        v10 = v12,
        v12 >= 0) )
  {
    *(_DWORD *)(a1 + 48) = 2;
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    v4 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(a1 + 80, *(_QWORD *)(a1 + 32), 4LL);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3F3,
        (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v4,
        -2);
    if ( (a2 & 1) != 0
      || ((v5 = *(ViewWrapperBase **)(a1 + 24),
           v6 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden))(*(_QWORD *)v5 + 64LL),
           v6 != ViewWrapperBase::SetForegroundWindow)
        ? (v7 = ((__int64 (*)(void))v6)())
        : (v7 = ViewWrapperBase::SetForegroundWindow(v5)),
          v7 >= 0
       || (wil::details::in1diag3::_Log_Hr(
             retaddr,
             (void *)0x3F6,
             (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
             (const char *)(unsigned int)v7,
             v15),
           (a2 & 4) == 0)) )
    {
      if ( (a2 & 2) == 0 )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), 0LL);
        v10 = v12;
        if ( v12 < 0 )
        {
          v13 = 1026LL;
          goto LABEL_26;
        }
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88), a1);
      }
      v8 = *(CCortanaExperienceManager **)(a1 + 88);
      v9 = *(__int64 (__fastcall **)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *))(*(_QWORD *)v8 + 56LL);
      if ( v9 == CCortanaExperienceManager::OnViewShown )
      {
        CCortanaExperienceManager::OnViewShown(v8, (struct CSingleViewShellExperience *)a1);
      }
      else if ( v9 == CStartExperienceManager::OnViewShown )
      {
        CStartExperienceManager::OnViewShown(v8, (struct CSingleViewShellExperience *)a1);
      }
      else
      {
        v9(v8, (struct CSingleViewShellExperience *)a1);
      }
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 72LL))(*(_QWORD *)(a1 + 88), a1);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3F9,
          (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v14,
          v15);
    }
    v10 = 0;
    goto LABEL_12;
  }
  v13 = 1004LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v12,
    v15);
LABEL_12:
  if ( v17 )
  {
    v17 = 0;
    CSingleViewShellExperience::UnboostDiskIo(v16);
  }
  return v10;
}
