/*
 * XREFs of ??0CFadeTask@@AEAA@XZ @ 0x1800BDF10
 * Callers:
 *     CFadeTask_CreateInstance @ 0x1800BDE40 (CFadeTask_CreateInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

CFadeTask *__fastcall CFadeTask::CFadeTask(CFadeTask *this)
{
  HCURSOR CursorW; // rax
  tagWNDCLASSEXW wcx; // [rsp+20h] [rbp-68h] BYREF

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFadeTask::`vftable';
  memset_0(&wcx, 0, sizeof(wcx));
  if ( !GetClassInfoExW(g_hinst, L"SysFader", &wcx) )
  {
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.cbSize = 80;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hInstance = g_hinst;
    wcx.hCursor = CursorW;
    wcx.lpszClassName = L"SysFader";
    wcx.hbrBackground = (HBRUSH)16;
    RegisterClassExW(&wcx);
  }
  return this;
}
