/*
 * XREFs of ?_GetWindowToMoveBelowInDesktop@NotesManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x1803605E0
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1803484E0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180093290 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800BD69C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x18035FBB4 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_GetWindowToMoveBelowInDesktop(NotesManager *this, HWND__ ***hwnd)
{
  __int64 v4; // rbx
  HWND ForegroundWindow; // rax
  HWND v6; // rsi
  HWND Ancestor; // rdi
  HWND__ *m_windowAboveInDesktop; // rcx
  HWND__ *m_hMainWnd; // rax
  bool v10; // si
  HWND__ **Mylast; // rax
  const _TlgProvider_t *m_providerHandle; // rcx
  std::vector<HWND__ *> frameHwnds; // [rsp+38h] [rbp-39h] BYREF
  __int64 v15; // [rsp+50h] [rbp-21h]
  __int64 v16; // [rsp+58h] [rbp-19h]
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+60h] [rbp-11h] BYREF
  std::vector<HWND__ *> *p_frameHwnds; // [rsp+80h] [rbp+Fh]
  int v19; // [rsp+88h] [rbp+17h]
  int v20; // [rsp+8Ch] [rbp+1Bh]

  v16 = -2LL;
  v4 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  v6 = ForegroundWindow;
  if ( !ForegroundWindow )
    goto LABEL_16;
  Ancestor = GetAncestor(ForegroundWindow, 3u);
  if ( !Ancestor )
    Ancestor = v6;
  if ( (GetWindowLongPtrW(Ancestor, -20) & 8) != 0 )
    goto LABEL_16;
  v4 = (__int64)Ancestor;
  if ( !Ancestor )
    goto LABEL_16;
  m_hMainWnd = this->m_hMainWnd;
  v10 = m_hMainWnd == Ancestor;
  if ( m_hMainWnd != Ancestor )
  {
    *(_OWORD *)&frameHwnds._Mylast = 0LL;
    v15 = 0LL;
    if ( !(unsigned int)NotesManager::_GetNoteFrameWindows(this, (std::vector<unsigned short> *)&frameHwnds._Mylast) )
    {
      Mylast = frameHwnds._Mylast;
      if ( frameHwnds._Mylast == frameHwnds._Myend )
        goto LABEL_13;
      do
      {
        if ( *Mylast == Ancestor )
          break;
        ++Mylast;
      }
      while ( Mylast != frameHwnds._Myend );
      if ( Mylast == frameHwnds._Myend )
LABEL_13:
        v10 = 0;
      else
        v10 = 1;
    }
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&frameHwnds._Mylast);
  }
  if ( v10 )
  {
LABEL_16:
    m_windowAboveInDesktop = this->m_windowAboveInDesktop;
    if ( m_windowAboveInDesktop && IsWindow(m_windowAboveInDesktop) )
    {
      v4 = (__int64)this->m_windowAboveInDesktop;
    }
    else if ( !this->m_windowAboveInDesktop )
    {
      v4 = -2LL;
    }
  }
  *hwnd = (HWND__ **)v4;
  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       (wil::details::static_lazy<NotesManagerLogging> *)m_windowAboveInDesktop,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    frameHwnds._Myfirst = *hwnd;
    p_frameHwnds = &frameHwnds;
    v19 = 8;
    v20 = 0;
    TlgWrite(m_providerHandle, asc_1805AB0C8, 0LL, 0LL, 3u, &pData);
  }
  return *hwnd == 0LL ? 0x80004005 : 0;
}
