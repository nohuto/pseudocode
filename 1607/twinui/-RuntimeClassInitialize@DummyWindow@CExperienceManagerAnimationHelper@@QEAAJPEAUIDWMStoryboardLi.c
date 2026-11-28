/*
 * XREFs of ?RuntimeClassInitialize@DummyWindow@CExperienceManagerAnimationHelper@@QEAAJPEAUIDWMStoryboardListener@@@Z @ 0x1800C9308
 * Callers:
 *     ??$MakeAndInitialize@VDummyWindow@CExperienceManagerAnimationHelper@@V12@AEAPEAUIDWMStoryboardListener@@@Details@WRL@Microsoft@@YAJPEAPEAVDummyWindow@CExperienceManagerAnimationHelper@@AEAPEAUIDWMStoryboardListener@@@Z @ 0x1800C7A0C (--$MakeAndInitialize@VDummyWindow@CExperienceManagerAnimationHelper@@V12@AEAPEAUIDWMStoryboardLi.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800B5A38 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIDWMStoryboardListener@@@WRL@Microsoft@@YAJPEAUIDWMStoryboardListener@@PEAVWeakRef@01@@Z @ 0x1800C862C (--$AsWeak@UIDWMStoryboardListener@@@WRL@Microsoft@@YAJPEAUIDWMStoryboardListener@@PEAVWeakRef@01.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall CExperienceManagerAnimationHelper::DummyWindow::RuntimeClassInitialize(
        HWND *this,
        struct IDWMStoryboardListener *a2)
{
  __int64 *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HCURSOR CursorW; // rax
  const char *v8; // r9
  HWND v9; // rcx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-49h]
  WNDCLASSEXW v13; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int pvAttribute; // [rsp+D0h] [rbp+67h] BYREF
  __int64 *v16; // [rsp+E0h] [rbp+77h] BYREF

  v16 = (__int64 *)(this + 4);
  v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v16);
  v5 = Microsoft::WRL::AsWeak<IDWMStoryboardListener>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = 13LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
      (const char *)(unsigned int)v5,
      v12);
    return v6;
  }
  memset_0(&v13, 0, sizeof(v13));
  v13.cbSize = 80;
  v13.lpfnWndProc = (WNDPROC)CWRLImpWndProc<CExperienceManagerAnimationHelper::DummyWindow>::s_WndProcBase;
  v13.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v13.cbWndExtra = 8;
  v13.hCursor = CursorW;
  v13.lpszClassName = L"DummyDWMListenerWindow";
  RegisterClassExW(&v13);
  CreateWindowExW(
    0x8200080u,
    L"DummyDWMListenerWindow",
    0LL,
    0x80000000,
    0,
    0,
    0,
    0,
    0LL,
    0LL,
    (HINSTANCE)&_ImageBase,
    this);
  v9 = this[3];
  if ( v9 )
  {
    pvAttribute = 1;
    v5 = DwmSetWindowAttribute(v9, 0xDu, &pvAttribute, 4u);
    v6 = v5;
    if ( v5 >= 0 )
    {
      ShowWindow(this[3], 8);
      return 0LL;
    }
    v11 = 41LL;
    goto LABEL_7;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x26,
           (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
           v8);
}
