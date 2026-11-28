/*
 * XREFs of ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x180443450
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??$ResultFromException@V_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@wil@@YAJ$$QEAV_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@Z @ 0x18043ECA0 (--$ResultFromException@V_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@wil@@YAJ$$QEAV_lambda_c3e7a4.c)
 *     ??$Start@$$V@MoveOutOfPenWorkspace@NotesManagerTelemetry@@SA?AV01@XZ @ 0x18043F010 (--$Start@$$V@MoveOutOfPenWorkspace@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x18044052C (--1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x180445D88 (-Stop@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x180448D38 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEBUViewInfo@1@@Z @ 0x1804492C0 (-_FocusOnWindow@NotesManager@@AEAAJPEAUHWND__@@AEBUViewInfo@1@@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18044A628 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x18044AF8C (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 *     ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x18044EDB8 (-_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::MoveOutOfPenWorkspace(NotesManager *this)
{
  NotesManager *v3; // r14
  unsigned int v4; // esi
  int v5; // eax
  int v6; // eax
  char v7; // si
  int v8; // eax
  HWND v9; // rsi
  int fixed; // eax
  __int64 v11; // rdx
  int v12; // eax
  HWND v13; // rcx
  const char *v14; // r9
  HWND LastActivePopup; // rax
  int v16; // eax
  int v17; // eax
  HWND v18; // [rsp+48h] [rbp-C0h] BYREF
  HWND v19[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h]
  NotesManager *v21; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-98h]
  char *v23; // [rsp+78h] [rbp-90h] BYREF
  NotesManager *v24; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h] BYREF
  char v26; // [rsp+90h] [rbp-78h]
  _QWORD v27[4]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v28[320]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v27[2] = -2LL;
  if ( !*((_BYTE *)this + 112) )
    return 0LL;
  v3 = (NotesManager *)((char *)this - 112);
  v23 = (char *)this - 112;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v21, &v23);
  _InterlockedExchange((volatile __int32 *)this + 22, 1);
  v24 = v3;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v25, &v24);
  NotesManagerTelemetry::MoveOutOfPenWorkspace::Start<>((NotesManagerTelemetry::MoveOutOfPenWorkspace *)v28);
  if ( *((_QWORD *)this + 43) )
  {
    *((_BYTE *)this + 112) = 0;
    v5 = NotesManager::_UnRegisterForLayoutChanges(v3);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x890,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v5);
    *(_OWORD *)v19 = 0LL;
    v20 = 0LL;
    v27[0] = v3;
    v27[1] = v19;
    v6 = wil::ResultFromException<_lambda_c3e7a402f7b218c2c266bb64b4336a7a_>((__int64)v27);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v7 = *((_BYTE *)this + 113);
      *((_BYTE *)this + 113) = 0;
      if ( v19[0] != v19[1] )
      {
        LOBYTE(v22) = 0;
        v8 = NotesManager::_HideNotesBackgroundWindow(v3);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8A3,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v8);
        v18 = 0LL;
        if ( (unsigned int)NotesManager::_GetWindowToMoveBelowInDesktop(v3, &v18) )
        {
          v9 = (HWND)((-(__int64)(v7 != 0) & 0xFFFFFFFFFFFFFFFDuLL) + 1);
          v18 = v9;
        }
        else
        {
          v9 = v18;
        }
        *((_QWORD *)this + 9) = 0LL;
        fixed = NotesManager::_FixUpNoteWindowOwners(v3);
        if ( fixed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8AC,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)fixed);
        v11 = *((_QWORD *)this + 8);
        if ( v11 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 43) + 32LL))(
                  *((_QWORD *)this + 43),
                  v11,
                  -2LL,
                  1LL);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x8B2,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v12);
          v13 = (HWND)*((_QWORD *)this + 8);
          if ( v9 == (HWND)-2LL )
          {
            LastActivePopup = GetLastActivePopup(v13);
            v16 = NotesManager::_FocusOnWindow(
                    v3,
                    LastActivePopup,
                    *(const struct ViewInfo **)((char *)v19[0]
                                              + (((char *)v19[1] - (char *)v19[0]) & 0xFFFFFFFFFFFFFFF0uLL)
                                              - 16));
            if ( v16 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x8BC,
                (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                (const char *)(unsigned int)v16);
          }
          else if ( !SetWindowPos(v13, v9, 0, 0, 0, 0, 0x13u) )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x8B5,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v14);
          }
        }
        NotesManagerTelemetry::MoveOutOfPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveOutOfPenWorkspace *)v28,
          (((char *)v19[1] - (char *)v19[0]) >> 4) - 1);
      }
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x898,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)v19);
  }
  else
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88D,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
  }
  NotesManagerTelemetry::MoveOutOfPenWorkspace::~MoveOutOfPenWorkspace((NotesManagerTelemetry::MoveOutOfPenWorkspace *)v28);
  if ( v26 )
  {
    v26 = 0;
    _InterlockedExchange((volatile __int32 *)(v25 + 200), 0);
  }
  if ( (_BYTE)v22 )
  {
    LOBYTE(v22) = 0;
    v17 = NotesManager::_HideNotesBackgroundWindow(v21);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x882,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v17);
  }
  return v4;
}
