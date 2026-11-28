/*
 * XREFs of GetModuleHandleExA @ 0x18005AF30
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180029140 (Basep8BitStringToDynamicUnicodeString.c)
 *     BasepGetModuleHandleExW @ 0x18005B030 (BasepGetModuleHandleExW.c)
 *     BasepGetModuleHandleExParameterValidation @ 0x18005B0F8 (BasepGetModuleHandleExParameterValidation.c)
 */

BOOL __stdcall GetModuleHandleExA(DWORD dwFlags, LPCSTR lpModuleName, HMODULE *phModule)
{
  int ModuleHandle; // eax
  int v7; // edi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  ModuleHandle = BasepGetModuleHandleExParameterValidation();
  if ( ModuleHandle == 1 )
    return 0;
  if ( ModuleHandle == 2 )
    return 1;
  if ( (dwFlags & 4) == 0 )
  {
    if ( (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpModuleName) )
    {
      lpModuleName = (LPCSTR)UnicodeString.Buffer;
      goto LABEL_4;
    }
    return 0;
  }
LABEL_4:
  v7 = BasepGetModuleHandleExW(dwFlags, lpModuleName, phModule);
  if ( (dwFlags & 4) == 0 )
    RtlFreeUnicodeString(&UnicodeString);
  return v7;
}
