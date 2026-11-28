/*
 * XREFs of ?s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z @ 0x180178080
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006F6C8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180081630 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread(LONG_PTR a1)
{
  int Error; // ebx
  __int64 v3; // rdx
  HWND Window; // rax
  signed int LastError; // eax
  void *v6; // rdx
  HWND v7; // rcx
  void *v8; // rdx
  MSG Msg; // [rsp+60h] [rbp-88h] BYREF
  tagWNDCLASSEXW wcx; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  memset_0(&wcx, 0, sizeof(wcx));
  if ( !GetClassInfoExW(g_hinst, L"PersonalizationThemeChangeListener", &wcx) )
  {
    wcx.cbSize = 80;
    wcx.lpfnWndProc = (WNDPROC)SystemSettings::Personalization::ThemeHelper::s_WndProcThemeChangeListener;
    wcx.hInstance = g_hinst;
    wcx.lpszClassName = L"PersonalizationThemeChangeListener";
    if ( !RegisterClassExW(&wcx) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        v3 = 877LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)Error);
        return (unsigned int)Error;
      }
    }
  }
  Window = CreateWindowExW(
             0,
             L"PersonalizationThemeChangeListener",
             0LL,
             0,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0LL,
             0LL,
             g_hinst,
             0LL);
  *(_QWORD *)(a1 + 200) = Window;
  if ( Window )
  {
    Error = 0;
  }
  else
  {
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
  }
  *(_DWORD *)(a1 + 736) = Error;
  if ( Error < 0 )
  {
    v3 = 890LL;
    goto LABEL_17;
  }
  SetWindowLongPtrW(*(HWND *)(a1 + 200), -21, a1);
  wil::details::SetEvent(*(wil::details **)(a1 + 728), v6);
  while ( GetMessageW(&Msg, 0LL, 0, 0) )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  v7 = *(HWND *)(a1 + 200);
  if ( v7 )
  {
    DestroyWindow(v7);
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  UnregisterClassW(L"PersonalizationThemeChangeListener", 0LL);
  wil::details::SetEvent(*(wil::details **)(a1 + 728), v8);
  return 0LL;
}
