/*
 * XREFs of ?PerformDelayedInitialization@NotesManager@@EEAAJXZ @ 0x1800CF450
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_18a32667d1930bec477bbe063781cc7e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_18a32667d1930bec477bbe063781cc7e_@@@Z @ 0x18043EA50 (--$QueueTask@V_lambda_18a32667d1930bec477bbe063781cc7e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall NotesManager::PerformDelayedInitialization(NotesManager *this)
{
  __int64 v2; // rcx
  _WORD *v4; // rax
  int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LaunchOnNextUserSession",
         &v8) >= 0 )
  {
    if ( v8 )
    {
      v4 = (_WORD *)*((_QWORD *)this + 43);
      if ( v4 )
      {
        if ( *v4 )
        {
          v9 = *((_QWORD *)this + 43);
          v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_18a32667d1930bec477bbe063781cc7e_>(v2, &v9);
          if ( v5 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x99C,
              (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v5,
              v6);
        }
      }
    }
  }
  return 0LL;
}
