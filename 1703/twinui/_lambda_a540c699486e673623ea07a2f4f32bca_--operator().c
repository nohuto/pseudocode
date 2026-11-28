/*
 * XREFs of _lambda_a540c699486e673623ea07a2f4f32bca_::operator() @ 0x180369EB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a540c699486e673623ea07a2f4f32bca___::Run @ 0x18036ABD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a540c699486e673623ea07a2f4f32bca___--Run.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800A1808 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800A18B0 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     wil::ScopeExit__lambda_cf976799e905597af18616a20702b3f4___ @ 0x180369B90 (wil--ScopeExit__lambda_cf976799e905597af18616a20702b3f4___.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18036AB10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4R.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x18036B814 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=8
HRESULT __fastcall lambda_a540c699486e673623ea07a2f4f32bca_::operator()(OOBEExperienceManager **a1)
{
  HRESULT LastError; // esi
  ATOM v3; // ax
  const char *v4; // r9
  unsigned __int16 v5; // si
  ATOM v7; // ax
  const char *v8; // r9
  unsigned __int16 v9; // r14
  ATOM v10; // ax
  const char *v11; // r9
  unsigned __int16 v12; // r15
  const char *v13; // r9
  const char *v14; // r9
  const char *v15; // r9
  DWORD v16; // eax
  HRESULT v17; // eax
  OOBEExperienceManager *v18; // rax
  wil::details_abi::ThreadLocalData *m_data; // rcx
  unsigned int m_sequenceIdLast; // eax
  wil::ReportingKind v21; // edx
  unsigned __int64 v22; // r8
  const char *v23; // r9
  const char *v24; // r9
  const char *v25; // r9
  OOBEExperienceManager::RegisterHotkeys::__l7::<lambda_a540c699486e673623ea07a2f4f32bca>::()::__l2::<lambda_cf976799e905597af18616a20702b3f4> v26; // [rsp+30h] [rbp-D0h] BYREF
  OOBEExperienceManager::RegisterHotkeys::__l7::<lambda_a540c699486e673623ea07a2f4f32bca>::()::__l2::<lambda_cf976799e905597af18616a20702b3f4> v27; // [rsp+32h] [rbp-CEh] BYREF
  OOBEExperienceManager::RegisterHotkeys::__l7::<lambda_a540c699486e673623ea07a2f4f32bca>::()::__l2::<lambda_cf976799e905597af18616a20702b3f4> v28; // [rsp+34h] [rbp-CCh] BYREF
  OOBEExperienceManager::RegisterHotkeys::__l7::<lambda_a540c699486e673623ea07a2f4f32bca>::()::__l2::<lambda_cf976799e905597af18616a20702b3f4> v29; // [rsp+36h] [rbp-CAh] BYREF
  wil::details::ScopeExitFn<<lambda_a91a7fc56ba809cb79bc13b8932eb9a8> > cleanupAuditModeHotkey; // [rsp+38h] [rbp-C8h] BYREF
  wil::details::ScopeExitFn<<lambda_96585a756eef116f11b12f6ba4468af9> > cleanupCommandPromptHotkey; // [rsp+3Ch] [rbp-C4h] BYREF
  wil::details::ScopeExitFn<<lambda_1e09671f2eb67147f7de94fb405e1eaa> > cleanupDebuggingHotkey; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::ScopeExitFn<<lambda_95f646d87aaef5019278f32375b58270> > cleanupAuditModeAtom; // [rsp+44h] [rbp-BCh] BYREF
  wil::details::ScopeExitFn<<lambda_cf976799e905597af18616a20702b3f4> > cleanupCommandPromptAtom; // [rsp+48h] [rbp-B8h] BYREF
  wil::details::ScopeExitFn<<lambda_6d6f420d6b7185546b840bc0c6679496> > cleanupDebuggingAtom; // [rsp+4Ch] [rbp-B4h] BYREF
  void *handles[1]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v37[2]; // [rsp+58h] [rbp-A8h] BYREF
  wil::details::IFunctor functor; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v39; // [rsp+70h] [rbp-90h]
  wil::details::IFunctor v40; // [rsp+78h] [rbp-88h] BYREF
  char *v41; // [rsp+80h] [rbp-80h]
  wil::DiagnosticsInfo diagnostics; // [rsp+88h] [rbp-78h] BYREF
  wil::DiagnosticsInfo v43; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-38h]
  tagMSG msg; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::FeatureFunctorHost v46; // [rsp+100h] [rbp+0h] BYREF
  wil::details::FeatureFunctorHost v47; // [rsp+128h] [rbp+28h] BYREF
  void *retaddr; // [rsp+198h] [rbp+98h]
  bool debugging; // [rsp+1A0h] [rbp+A0h] BYREF
  char v50; // [rsp+1A8h] [rbp+A8h] BYREF
  OOBEExperienceManager::RegisterHotkeys::__l7::<lambda_a540c699486e673623ea07a2f4f32bca>::()::__l2::<lambda_cf976799e905597af18616a20702b3f4> exitFunctor; // [rsp+1B0h] [rbp+B0h] BYREF
  OOBEExperienceManager::RegisterHotkeys::__l7::<lambda_a540c699486e673623ea07a2f4f32bca>::()::__l2::<lambda_cf976799e905597af18616a20702b3f4> v52; // [rsp+1B8h] [rbp+B8h] BYREF

  v44 = -2LL;
  if ( (*a1)->m_unregisterHotkeyEvent.m_ptr )
  {
    v3 = GlobalAddAtomW(L"UserOOBEDebugging");
    v5 = v3;
    if ( !v3 )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x201u,
               "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v4);
    exitFunctor.userOOBECommandPromptHotkey = v3;
    wil::ScopeExit__lambda_cf976799e905597af18616a20702b3f4___(
      (wil::details::ScopeExitFn<<lambda_cf976799e905597af18616a20702b3f4> > *)&cleanupDebuggingAtom,
      &exitFunctor);
    v7 = GlobalAddAtomW(L"UserOOBECommandPrompt");
    v9 = v7;
    if ( !v7 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x201u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v8);
LABEL_48:
      if ( cleanupDebuggingAtom.m_shouldRun )
      {
        cleanupDebuggingAtom.m_shouldRun = 0;
        GlobalDeleteAtom(cleanupDebuggingAtom.m_exitFunctor.userOOBEDebuggingHotkey);
      }
      return LastError;
    }
    v52.userOOBECommandPromptHotkey = v7;
    wil::ScopeExit__lambda_cf976799e905597af18616a20702b3f4___(&cleanupCommandPromptAtom, &v52);
    v10 = GlobalAddAtomW(L"UserOOBEAuditMode");
    v12 = v10;
    if ( !v10 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x201u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v11);
LABEL_46:
      if ( cleanupCommandPromptAtom.m_shouldRun )
      {
        cleanupCommandPromptAtom.m_shouldRun = 0;
        GlobalDeleteAtom(cleanupCommandPromptAtom.m_exitFunctor.userOOBECommandPromptHotkey);
      }
      goto LABEL_48;
    }
    v26.userOOBECommandPromptHotkey = v10;
    wil::ScopeExit__lambda_cf976799e905597af18616a20702b3f4___(
      (wil::details::ScopeExitFn<<lambda_cf976799e905597af18616a20702b3f4> > *)&cleanupAuditModeAtom,
      &v26);
    if ( !RegisterHotKey(0LL, v5, 6u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x201u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v13);
LABEL_44:
      if ( cleanupAuditModeAtom.m_shouldRun )
      {
        cleanupAuditModeAtom.m_shouldRun = 0;
        GlobalDeleteAtom(cleanupAuditModeAtom.m_exitFunctor.userOOBEAuditModeHotkey);
      }
      goto LABEL_46;
    }
    v27.userOOBECommandPromptHotkey = v5;
    wil::ScopeExit__lambda_cf976799e905597af18616a20702b3f4___(
      (wil::details::ScopeExitFn<<lambda_cf976799e905597af18616a20702b3f4> > *)&cleanupDebuggingHotkey,
      &v27);
    if ( !RegisterHotKey(0LL, v9, 4u, 0x79u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x201u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v14);
LABEL_41:
      if ( cleanupDebuggingHotkey.m_shouldRun )
      {
        cleanupDebuggingHotkey.m_shouldRun = 0;
        if ( !UnregisterHotKey(0LL, cleanupDebuggingHotkey.m_exitFunctor.userOOBEDebuggingHotkey) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0x201u,
            "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v25);
      }
      goto LABEL_44;
    }
    v28.userOOBECommandPromptHotkey = v9;
    wil::ScopeExit__lambda_cf976799e905597af18616a20702b3f4___(
      (wil::details::ScopeExitFn<<lambda_cf976799e905597af18616a20702b3f4> > *)&cleanupCommandPromptHotkey,
      &v28);
    if ( !IsPPIEdition() && !RegisterHotKey(0LL, v12, 6u, 0x72u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x201u,
                    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v15);
LABEL_38:
      if ( cleanupCommandPromptHotkey.m_shouldRun )
      {
        cleanupCommandPromptHotkey.m_shouldRun = 0;
        if ( !UnregisterHotKey(0LL, cleanupCommandPromptHotkey.m_exitFunctor.userOOBECommandPromptHotkey) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0x201u,
            "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v24);
      }
      goto LABEL_41;
    }
    v29.userOOBECommandPromptHotkey = v12;
    wil::ScopeExit__lambda_cf976799e905597af18616a20702b3f4___(
      (wil::details::ScopeExitFn<<lambda_cf976799e905597af18616a20702b3f4> > *)&cleanupAuditModeHotkey,
      &v29);
    handles[0] = (*a1)->m_unregisterHotkeyEvent.m_ptr;
    debugging = 0;
    do
    {
LABEL_17:
      v16 = MsgWaitForMultipleObjectsEx(1u, handles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( !v16 )
      {
        LastError = 0;
        if ( cleanupAuditModeHotkey.m_shouldRun )
        {
          cleanupAuditModeHotkey.m_shouldRun = 0;
          if ( !IsPPIEdition() && !UnregisterHotKey(0LL, cleanupAuditModeHotkey.m_exitFunctor.userOOBEAuditModeHotkey) )
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              0x201u,
              "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              v23);
        }
        goto LABEL_38;
      }
    }
    while ( v16 != 1 );
    while ( 1 )
    {
      if ( !PeekMessageW(&msg, 0LL, 0, 0, 1u) )
        goto LABEL_17;
      if ( msg.message == 786 )
      {
        if ( msg.wParam == v5 )
        {
          debugging = !debugging;
          v17 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, debugging);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x201u,
              "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
              v17);
        }
        else
        {
          if ( msg.wParam == v9 )
          {
            v18 = *a1;
            v37[0] = &debugging;
            v37[1] = v18;
            diagnostics.returnAddress = retaddr;
            diagnostics.file = "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp";
            diagnostics.name = 0LL;
            diagnostics.line = 513;
            wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService(
              (bool)&debugging,
              v21,
              v22);
            functor.__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_9bc1ead377c586e7582a2707222423f1______ptr64_::_vftable_;
            v39 = v37;
            wil::details::FeatureFunctorHost::FeatureFunctorHost(&v46, 0x52AC36u, &diagnostics);
            wil::details::RunFunctor(&functor, &v46);
            m_data = v46.m_context.m_data;
            if ( !v46.m_context.m_data )
              goto LABEL_31;
            m_sequenceIdLast = v46.m_context.m_sequenceIdLast;
            goto LABEL_30;
          }
          if ( msg.wParam == v12 )
          {
            v50 = 0;
            v43.returnAddress = retaddr;
            v43.file = "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp";
            v43.name = 0LL;
            v43.line = 513;
            wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService(msg.wParam, v21, v22);
            v40.__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_61b35711f87f3329ba4c45012ced0079______ptr64_::_vftable_;
            v41 = &v50;
            wil::details::FeatureFunctorHost::FeatureFunctorHost(&v47, 0x52AC36u, &v43);
            wil::details::RunFunctor(&v40, &v47);
            m_data = v47.m_context.m_data;
            if ( v47.m_context.m_data )
            {
              m_sequenceIdLast = v47.m_context.m_sequenceIdLast;
LABEL_30:
              m_data->latestSubscribedFailureSequenceId = m_sequenceIdLast;
            }
          }
        }
      }
LABEL_31:
      TranslateMessage(&msg);
      DispatchMessageW(&msg);
    }
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x201u,
    "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    -2147418113);
  return LastError;
}
