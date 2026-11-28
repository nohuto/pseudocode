/*
 * XREFs of GetModuleHandleA @ 0x18000E380
 * Callers:
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x180012310 (CreateRemoteThreadEx.c)
 * Callees:
 *     GetModuleHandleW @ 0x18000E3E0 (GetModuleHandleW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18000E49C (Basep8BitStringToDynamicUnicodeString.c)
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
{
  HMODULE ModuleHandleW; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString) )
    return 0LL;
  ModuleHandleW = GetModuleHandleW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return ModuleHandleW;
}
