/*
 * XREFs of GetModuleHandleA @ 0x1800274A0
 * Callers:
 *     CreateProcessInternalW @ 0x180023280 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x18005C7D0 (CreateRemoteThreadEx.c)
 * Callees:
 *     GetModuleHandleW @ 0x180027500 (GetModuleHandleW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180029140 (Basep8BitStringToDynamicUnicodeString.c)
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
{
  HMODULE ModuleHandleW; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpModuleName) )
    return 0LL;
  ModuleHandleW = GetModuleHandleW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return ModuleHandleW;
}
