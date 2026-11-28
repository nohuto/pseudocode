/*
 * XREFs of sub_1801E4920 @ 0x1801E4920
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HMODULE sub_1801E4920()
{
  HMODULE result; // rax

  result = GetModuleHandleW(L"ntdll.dll");
  if ( result )
  {
    result = (HMODULE)GetProcAddress(result, "LdrFastFailInLoaderCallout");
    if ( result )
      return (HMODULE)((__int64 (__fastcall *)(HMODULE))result)(result);
  }
  return result;
}
