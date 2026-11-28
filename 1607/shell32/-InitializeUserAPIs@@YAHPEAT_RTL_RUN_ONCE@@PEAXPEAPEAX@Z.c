/*
 * XREFs of ?InitializeUserAPIs@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180091440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeUserAPIs(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  HMODULE ModuleHandleW; // rax
  HMODULE v5; // rdi
  int (*ProcAddress)(int, int); // rax

  v3 = 0;
  ModuleHandleW = GetModuleHandleW(L"User32");
  v5 = ModuleHandleW;
  if ( ModuleHandleW )
  {
    s_pfnGetWindowDPI = (int (*)(HWND))GetProcAddress(ModuleHandleW, (LPCSTR)0xA93);
    s_pfnIsChildWindowDpiMessageEnabled = (bool (*)(HWND))GetProcAddress(v5, (LPCSTR)0xA91);
    ProcAddress = (int (*)(int, int))GetProcAddress(v5, "GetSystemMetricsForDpi");
    s_pfnGetMetricsForDPI = ProcAddress;
  }
  else
  {
    ProcAddress = s_pfnGetMetricsForDPI;
  }
  if ( s_pfnGetWindowDPI && s_pfnIsChildWindowDpiMessageEnabled && ProcAddress )
  {
    return 1;
  }
  else
  {
    s_pfnGetWindowDPI = 0LL;
    s_pfnIsChildWindowDpiMessageEnabled = 0LL;
    s_pfnGetMetricsForDPI = 0LL;
  }
  return v3;
}
