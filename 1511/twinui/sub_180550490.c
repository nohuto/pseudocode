/*
 * XREFs of sub_180550490 @ 0x180550490
 * Callers:
 *     <none>
 * Callees:
 *     GetModuleHandleW @ 0x18014B260 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x18014B35E (GetProcAddress.c)
 */

__int64 __fastcall sub_180550490(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  HMODULE ModuleHandleW; // rax
  HMODULE v5; // rdi
  FARPROC GetDpiMetrics; // rax

  v3 = 0;
  ModuleHandleW = GetModuleHandleW(L"User32");
  v5 = ModuleHandleW;
  if ( ModuleHandleW )
  {
    GetWindowDPI_0 = (__int64)GetProcAddress(ModuleHandleW, "GetWindowDPI");
    IsChildWindowDpiMessageEnabled = (__int64)GetProcAddress(v5, "IsChildWindowDpiMessageEnabled");
    GetDpiMetrics = GetProcAddress(v5, "GetDpiMetrics");
    qword_1807627D0 = (__int64)GetDpiMetrics;
  }
  else
  {
    GetDpiMetrics = (FARPROC)qword_1807627D0;
  }
  if ( GetWindowDPI_0 && IsChildWindowDpiMessageEnabled && GetDpiMetrics )
  {
    return 1;
  }
  else
  {
    GetWindowDPI_0 = 0LL;
    IsChildWindowDpiMessageEnabled = 0LL;
    qword_1807627D0 = 0LL;
  }
  return v3;
}
