/*
 * XREFs of _lambda_c65bf18cf5130940de594e984f3aaeb4_::operator() @ 0x180451914
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c65bf18cf5130940de594e984f3aaeb4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180451CD0 (-Run@-$CTaskWrapper@V_lambda_c65bf18cf5130940de594e984f3aaeb4_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$ScopeExit@V_lambda_ebb819faed1e5a78736e3d6bb30abcb2_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_ebb819faed1e5a78736e3d6bb30abcb2_@@@details@0@$$QEAV_lambda_ebb819faed1e5a78736e3d6bb30abcb2_@@@Z @ 0x180451850 (--$ScopeExit@V_lambda_ebb819faed1e5a78736e3d6bb30abcb2_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_ebb81.c)
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x180452708 (-_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c65bf18cf5130940de594e984f3aaeb4_::operator()(OOBEExperienceManager **a1)
{
  unsigned int LastError; // ebx
  ATOM v3; // ax
  const char *v4; // r9
  ATOM v5; // bx
  const char *v7; // r9
  bool v8; // bl
  DWORD v9; // eax
  int v10; // eax
  const char *v11; // r9
  MSG Msg; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  ATOM v14; // [rsp+A0h] [rbp+28h] BYREF
  unsigned __int16 v15; // [rsp+A8h] [rbp+30h] BYREF
  char v16; // [rsp+AAh] [rbp+32h]
  ATOM v17; // [rsp+B0h] [rbp+38h] BYREF
  char v18; // [rsp+B2h] [rbp+3Ah]
  HANDLE pHandles; // [rsp+B8h] [rbp+40h] BYREF

  if ( *((_QWORD *)*a1 + 24) )
  {
    v3 = GlobalAddAtomW(L"UserOOBEDebugging");
    v5 = v3;
    if ( !v3 )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x132,
               (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v4);
    v14 = v3;
    wil::ScopeExit<_lambda_ebb819faed1e5a78736e3d6bb30abcb2_>((__int64)&v17, &v14);
    if ( RegisterHotKey(0LL, v5, 6u, 0x79u) )
    {
      v14 = v5;
      wil::ScopeExit<_lambda_ebb819faed1e5a78736e3d6bb30abcb2_>((__int64)&v15, &v14);
      pHandles = (HANDLE)*((_QWORD *)*a1 + 24);
      v8 = 0;
      while ( 1 )
      {
        v9 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
        if ( !v9 )
          break;
        if ( v9 == 1 )
        {
          while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
          {
            if ( Msg.message == 786 )
            {
              v8 = !v8;
              v10 = OOBEExperienceManager::_ToggleDebuggingMode(*a1, v8);
              if ( v10 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x132,
                  (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                  (const char *)(unsigned int)v10);
            }
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
        }
      }
      LastError = 0;
      if ( v16 )
      {
        v16 = 0;
        if ( !UnregisterHotKey(0LL, v15) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x132,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v11);
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x132,
                    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                    v7);
    }
    if ( v18 )
    {
      v18 = 0;
      GlobalDeleteAtom(v17);
    }
  }
  else
  {
    LastError = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x132,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  return LastError;
}
