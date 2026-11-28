/*
 * XREFs of sub_1800DAE20 @ 0x1800DAE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DAE20(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  HMODULE ModuleHandleW; // rax
  HMODULE v5; // rdi
  WCHAR *ProcAddress; // rax

  v3 = 0;
  ModuleHandleW = GetModuleHandleW(L"User32");
  v5 = ModuleHandleW;
  if ( ModuleHandleW )
  {
    qword_18070CC18 = (LPWSTR)GetProcAddress(ModuleHandleW, "GetWindowDPI");
    qword_18070CC30 = (LPWSTR)GetProcAddress(v5, "IsChildWindowDpiMessageEnabled");
    ProcAddress = (WCHAR *)GetProcAddress(v5, "GetDpiMetrics");
    qword_18070CC28 = ProcAddress;
  }
  else
  {
    ProcAddress = qword_18070CC28;
  }
  if ( qword_18070CC18 && qword_18070CC30 && ProcAddress )
  {
    return 1;
  }
  else
  {
    qword_18070CC18 = 0LL;
    qword_18070CC30 = 0LL;
    qword_18070CC28 = 0LL;
  }
  return v3;
}
