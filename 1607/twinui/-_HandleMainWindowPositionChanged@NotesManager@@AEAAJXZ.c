/*
 * XREFs of ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x18044A87C
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044FA60 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1800448F8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x18044A7A0 (-_HandleMainWindowIconic@NotesManager@@AEAAJXZ.c)
 *     ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x18044A948 (-_HandleMainWindowRestore@NotesManager@@AEAAJXZ.c)
 */

__int64 __fastcall NotesManager::_HandleMainWindowPositionChanged(HWND *this)
{
  BOOL v2; // eax
  bool v3; // zf
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  signed __int32 v10; // ett
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this[22] && (unsigned int)NotesManager::_GetViewCount((NotesManager *)this) > 1 )
  {
    v2 = IsIconic(this[22]);
    _m_prefetchw((char *)this + 204);
    v3 = !v2;
    v4 = *((_DWORD *)this + 51);
    if ( v3 )
    {
      do
      {
        v10 = v4;
        v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 51, v4, v4);
      }
      while ( v10 != v4 );
      if ( v4 )
      {
        _InterlockedExchange((volatile __int32 *)this + 51, 0);
        v6 = NotesManager::_HandleMainWindowRestore((NotesManager *)this);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 4954LL;
          goto LABEL_8;
        }
      }
    }
    else
    {
      do
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 51, v4, v4);
      }
      while ( v5 != v4 );
      if ( !v4 )
      {
        _InterlockedExchange((volatile __int32 *)this + 51, 1);
        v6 = NotesManager::_HandleMainWindowIconic((NotesManager *)this);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 4948LL;
LABEL_8:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v8,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v6);
          return v7;
        }
      }
    }
  }
  return 0LL;
}
