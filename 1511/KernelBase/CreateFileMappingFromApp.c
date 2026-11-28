/*
 * XREFs of CreateFileMappingFromApp @ 0x180070180
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileMappingW @ 0x180019C50 (CreateFileMappingW.c)
 *     CheckTokenCapability @ 0x180063A60 (CheckTokenCapability.c)
 */

HANDLE __cdecl CreateFileMappingFromApp(
        HANDLE hFile,
        PSECURITY_ATTRIBUTES SecurityAttributes,
        ULONG PageProtection,
        ULONG64 MaximumSize,
        PCWSTR Name)
{
  BOOL HasCapability; // [rsp+50h] [rbp+18h] BYREF

  if ( (PageProtection & 0xF0) == 0 && ((PageProtection & 0x11000000) != 0 || (PageProtection & 0x1000000) == 0) )
    return CreateFileMappingW(hFile, SecurityAttributes, PageProtection, HIDWORD(MaximumSize), MaximumSize, Name);
  if ( CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability) )
  {
    if ( HasCapability )
      return CreateFileMappingW(hFile, SecurityAttributes, PageProtection, HIDWORD(MaximumSize), MaximumSize, Name);
    RtlSetLastWin32Error(5u);
  }
  return 0LL;
}
