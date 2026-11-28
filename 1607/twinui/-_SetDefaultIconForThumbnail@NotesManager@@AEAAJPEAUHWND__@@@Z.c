/*
 * XREFs of ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x18044D18C
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044FA60 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1800632B0 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::HICONFromCBitmap @ 0x180442714 (_anonymous_namespace_--HICONFromCBitmap.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_SetDefaultIconForThumbnail(NotesManager *this, HWND a2)
{
  _WORD *v4; // rax
  HMONITOR v5; // rax
  int DpiForMonitor; // eax
  unsigned int v7; // ebx
  int ImmersiveIcon; // eax
  HGDIOBJ v10; // rbx
  HICON v11; // rax
  struct tagSIZE v12; // [rsp+20h] [rbp-30h]
  ImmersiveIcons *v13; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct tagSIZE v15; // [rsp+80h] [rbp+30h] BYREF
  char v16; // [rsp+90h] [rbp+40h] BYREF
  HGDIOBJ ho; // [rsp+98h] [rbp+48h] BYREF

  v4 = (_WORD *)*((_QWORD *)this + 50);
  if ( !v4 || !*v4 )
    return 2147549183LL;
  LODWORD(v13) = GetSystemMetrics(11);
  HIDWORD(v13) = GetSystemMetrics(12);
  ho = 0LL;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( !v5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1025,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  DpiForMonitor = GetDpiForMonitor(v5, 0LL, &v15, &v16);
  v7 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1028,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)DpiForMonitor);
    return v7;
  }
  ho = 0LL;
  LOBYTE(v12.cx) = 0;
  ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                    v13,
                    (struct tagSIZE)v13,
                    (struct tagSIZE)v13,
                    (struct tagSIZE)(unsigned int)v15.cx,
                    v12,
                    *((ImmersiveIcons **)this + 50),
                    (struct tagSIZE *)&ho);
  v7 = ImmersiveIcon;
  if ( ImmersiveIcon < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x102C,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ImmersiveIcon);
    if ( ho )
      DeleteObject(ho);
    return v7;
  }
  v10 = ho;
  v11 = anonymous_namespace_::HICONFromCBitmap((HBITMAP)ho);
  if ( v11 )
    SendMessageW(a2, 0x80u, 0LL, (LPARAM)v11);
  if ( v10 )
    DeleteObject(v10);
  return 0LL;
}
