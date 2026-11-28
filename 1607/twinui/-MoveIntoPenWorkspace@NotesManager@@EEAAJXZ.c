/*
 * XREFs of ?MoveIntoPenWorkspace@NotesManager@@EEAAJXZ @ 0x180442F00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1803D0EF8 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??$QueueTask@V_lambda_f6505eef36eec1e9117644696674b43d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_f6505eef36eec1e9117644696674b43d_@@@Z @ 0x18043EB7C (--$QueueTask@V_lambda_f6505eef36eec1e9117644696674b43d_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$ResultFromException@V_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@wil@@YAJ$$QEAV_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@Z @ 0x18043ECA0 (--$ResultFromException@V_lambda_c3e7a402f7b218c2c266bb64b4336a7a_@@@wil@@YAJ$$QEAV_lambda_c3e7a4.c)
 *     ??$Start@$$V@MoveIntoPenWorkspace@NotesManagerTelemetry@@SA?AV01@XZ @ 0x18043EFD8 (--$Start@$$V@MoveIntoPenWorkspace@NotesManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180440500 (--1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x180442CF0 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z @ 0x180445B08 (-Stop@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x18044833C (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     ?_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x18044A288 (-_GetWindowAbove@NotesManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_RegisterForLayoutChanges@NotesManager@@AEAAJXZ @ 0x18044C888 (-_RegisterForLayoutChanges@NotesManager@@AEAAJXZ.c)
 *     ?_ShowNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x18044DCFC (-_ShowNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::MoveIntoPenWorkspace(NotesManager *this)
{
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  int IsScreenLocked; // eax
  int WindowAbove; // eax
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // r12d
  int v11; // eax
  int MainWindow; // eax
  _WORD *v13; // rax
  char v14; // r15
  __int64 i; // rbx
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  HWND LastActivePopup; // rcx
  int v21; // [rsp+38h] [rbp-D0h] BYREF
  int v22[4]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h]
  _WORD *v24; // [rsp+58h] [rbp-B0h]
  _QWORD v25[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v26[320]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v25[2] = -2LL;
  if ( *((_BYTE *)this + 112) )
    return 0LL;
  NotesManagerTelemetry::MoveIntoPenWorkspace::Start<>((NotesManagerTelemetry::MoveIntoPenWorkspace *)v26);
  if ( *((_QWORD *)this + 43) )
  {
    *(_OWORD *)v22 = 0LL;
    v23 = 0LL;
    v25[0] = (char *)this - 112;
    v25[1] = v22;
    v4 = wil::ResultFromException<_lambda_c3e7a402f7b218c2c266bb64b4336a7a_>((__int64)v25);
    v3 = v4;
    if ( v4 >= 0 )
    {
      *((_BYTE *)this + 112) = 1;
      v5 = NotesManager::_RegisterForLayoutChanges((NotesManager *)((char *)this - 112));
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x825,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v5);
      v21 = 0;
      IsScreenLocked = NotesManager::IsScreenLocked(this, &v21);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x828,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)IsScreenLocked);
      WindowAbove = NotesManager::_GetWindowAbove((NotesManager *)((char *)this - 112), (HWND *)this + 9);
      if ( WindowAbove < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x82A,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)WindowAbove);
      v8 = NotesManager::_ShowNotesBackgroundWindow((NotesManager *)((char *)this - 112));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x82C,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v8);
      if ( v21 )
      {
        v9 = *((_QWORD *)this + 7);
        v10 = 17;
        if ( v9 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 43) + 32LL))(
                  *((_QWORD *)this + 43),
                  v9,
                  0LL,
                  17LL);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x834,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v11);
        }
      }
      else
      {
        v10 = 13;
      }
      if ( !*((_QWORD *)this + 8) )
      {
        MainWindow = NotesManager::_CreateMainWindow((NotesManager *)((char *)this - 112));
        if ( MainWindow < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x83C,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)MainWindow);
      }
      *((_BYTE *)this + 113) = 0;
      if ( *(_QWORD *)v22 == *(_QWORD *)&v22[2] )
      {
        v13 = (_WORD *)*((_QWORD *)this + 36);
        if ( v13 && *v13 )
        {
          *((_BYTE *)this + 113) = 1;
          v24 = v13;
          v3 = Windows::Internal::ComTaskPool::QueueTask<_lambda_f6505eef36eec1e9117644696674b43d_>();
          NotesManagerTelemetry::MoveIntoPenWorkspace::Stop((NotesManagerTelemetry::MoveIntoPenWorkspace *)v26, -1);
        }
        else
        {
          v3 = -2147418113;
        }
      }
      else
      {
        v14 = 0;
        _m_prefetchw((char *)this + 92);
        if ( _InterlockedOr((volatile signed __int32 *)this + 23, 0) )
        {
          _InterlockedExchange((volatile __int32 *)this + 23, 0);
          v14 = 1;
          v16 = *(_QWORD *)&v22[2];
          for ( i = *(_QWORD *)v22; i != v16; i += 16LL )
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)i + 24LL) + 120LL))(
                    *(_QWORD *)(*(_QWORD *)i + 24LL),
                    0LL);
            if ( v17 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x85C,
                (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                (const char *)(unsigned int)v17);
          }
        }
        v18 = *((_QWORD *)this + 8);
        if ( v18 )
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 43) + 32LL))(
                  *((_QWORD *)this + 43),
                  v18,
                  0LL,
                  v10);
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x862,
              (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v19);
          if ( v14 )
          {
            _InterlockedExchange((volatile __int32 *)this + 24, 1);
            LastActivePopup = (HWND)*((_QWORD *)this + 8);
          }
          else
          {
            _InterlockedExchange((volatile __int32 *)this + 24, 0);
            LastActivePopup = GetLastActivePopup(*((HWND *)this + 8));
          }
          SwitchToThisWindow(LastActivePopup, 1);
        }
        NotesManagerTelemetry::MoveIntoPenWorkspace::Stop(
          (NotesManagerTelemetry::MoveIntoPenWorkspace *)v26,
          ((__int64)(*(_QWORD *)&v22[2] - *(_QWORD *)v22) >> 4) - 1);
        v3 = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x822,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v4);
    }
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy((__int64)v22);
  }
  else
  {
    v3 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81A,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
  }
  NotesManagerTelemetry::MoveIntoPenWorkspace::~MoveIntoPenWorkspace((NotesManagerTelemetry::MoveIntoPenWorkspace *)v26);
  return v3;
}
