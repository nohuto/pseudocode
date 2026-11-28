/*
 * XREFs of ?_RegisterWindowClasses@NotesManager@@AEAAJXZ @ 0x1803635E0
 * Callers:
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180361A28 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall NotesManager::_RegisterWindowClasses(NotesManager *this)
{
  const char *v1; // r9
  tagWNDCLASSEXW wcex; // [rsp+20h] [rbp-58h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( !NotesManager::s_backgroundWindowClassRegistered )
  {
    wcex.cbSize = 80;
    memset_0(&wcex.style, 0, 0x4CuLL);
    wcex.style = 512;
    wcex.lpfnWndProc = NotesManager::s_NotesBackgroundWndProc;
    wcex.hbrBackground = (HBRUSH__ *)2;
    wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
    wcex.lpszClassName = L"StickyNotesBackgroundWindow";
    wcex.cbWndExtra = 8;
    if ( !RegisterClassExW(&wcex) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x10A5u,
               "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               v1);
    NotesManager::s_backgroundWindowClassRegistered = 1;
  }
  return 0;
}
