/*
 * XREFs of GetModuleHandleA @ 0x18005CEB0
 * Callers:
 *     CreateProcessInternalW @ 0x1800427A0 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x180046A60 (CreateRemoteThreadEx.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800371AC (Basep8BitStringToDynamicUnicodeString.c)
 *     GetModuleHandleW @ 0x18005CF10 (GetModuleHandleW.c)
 */

HMODULE __stdcall GetModuleHandleA(LPCSTR lpModuleName)
{
  HMODULE ModuleHandleW; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpModuleName) )
    return 0LL;
  ModuleHandleW = GetModuleHandleW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return ModuleHandleW;
}
