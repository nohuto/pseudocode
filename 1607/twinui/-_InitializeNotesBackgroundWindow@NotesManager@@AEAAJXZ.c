/*
 * XREFs of ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x18044B064
 * Callers:
 *     ?_ShowNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x18044DCFC (-_ShowNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _anonymous_namespace_::IsHighContrastEnabled @ 0x180442BFC (_anonymous_namespace_--IsHighContrastEnabled.c)
 *     _anonymous_namespace_::IsTransparencyEnabled @ 0x180442D58 (_anonymous_namespace_--IsTransparencyEnabled.c)
 *     ?_RegisterWindowClasses@NotesManager@@AEAAJXZ @ 0x18044C950 (-_RegisterWindowClasses@NotesManager@@AEAAJXZ.c)
 */

__int64 __fastcall NotesManager::_InitializeNotesBackgroundWindow(HWND *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  HWND DesktopWindow; // rax
  HMONITOR v6; // rbx
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 WindowInBand; // rax
  BYTE v10; // di
  bool IsTransparencyEnabled; // bl
  char IsHighContrastEnabled; // al
  const char *v13; // r9
  tagMONITORINFO mi; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = NotesManager::_RegisterWindowClasses((NotesManager *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB2,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  DesktopWindow = GetDesktopWindow();
  v6 = MonitorFromWindow(DesktopWindow, 2u);
  if ( !v6 )
  {
    v8 = 3510LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v7);
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v6, &mi) )
  {
    v8 = 3513LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v7);
  }
  WindowInBand = CreateWindowInBandEx(134742144LL, L"StickyNotesBackgroundWindow", 0LL, 2348810240LL);
  this[21] = (HWND)WindowInBand;
  if ( !WindowInBand )
  {
    v8 = 3533LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v8,
             (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
             v7);
  }
  v10 = -1;
  IsTransparencyEnabled = anonymous_namespace_::IsTransparencyEnabled();
  IsHighContrastEnabled = anonymous_namespace_::IsHighContrastEnabled();
  if ( IsTransparencyEnabled )
  {
    v10 = -1;
    if ( !IsHighContrastEnabled )
      v10 = -52;
  }
  if ( !SetLayeredWindowAttributes(this[21], 0, v10, 2u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xDD3,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v13);
  return 0LL;
}
