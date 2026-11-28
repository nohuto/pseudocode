/*
 * XREFs of OpenFileMappingFromApp @ 0x1800C5920
 * Callers:
 *     <none>
 * Callees:
 *     CheckTokenCapability @ 0x180063A60 (CheckTokenCapability.c)
 *     OpenFileMappingW @ 0x180071E00 (OpenFileMappingW.c)
 */

HANDLE __cdecl OpenFileMappingFromApp(ULONG DesiredAccess, BOOL InheritHandle, PCWSTR Name)
{
  ULONG v6; // ecx
  BOOL HasCapability; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)InheritHandle > 1 )
  {
    v6 = 87;
LABEL_3:
    RtlSetLastWin32Error(v6);
    return 0LL;
  }
  if ( (DesiredAccess & 0x20) != 0 )
  {
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability) )
      return 0LL;
    if ( !HasCapability )
    {
      v6 = 5;
      goto LABEL_3;
    }
  }
  return OpenFileMappingW(DesiredAccess, InheritHandle, Name);
}
