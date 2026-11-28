/*
 * XREFs of sub_1802B0F10 @ 0x1802B0F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B0F10(_QWORD *a1)
{
  HMODULE ModuleHandleW; // rax

  ModuleHandleW = GetModuleHandleW(L"shell32");
  ShellMessageBoxWrapW(ModuleHandleW, a1[6], 29955LL);
  return 0LL;
}
