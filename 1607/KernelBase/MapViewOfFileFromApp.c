/*
 * XREFs of MapViewOfFileFromApp @ 0x1800584E0
 * Callers:
 *     <none>
 * Callees:
 *     MapViewOfFile @ 0x180058540 (MapViewOfFile.c)
 *     CheckTokenCapability @ 0x18006BD80 (CheckTokenCapability.c)
 */

PVOID __cdecl MapViewOfFileFromApp(
        HANDLE hFileMappingObject,
        ULONG DesiredAccess,
        ULONG64 FileOffset,
        SIZE_T NumberOfBytesToMap)
{
  ULONG v9; // ecx
  BOOL HasCapability; // [rsp+48h] [rbp+10h] BYREF

  if ( (DesiredAccess & 0x20) == 0 )
    return MapViewOfFile(hFileMappingObject, DesiredAccess, HIDWORD(FileOffset), FileOffset, NumberOfBytesToMap);
  if ( (DesiredAccess & 3) != 0 )
  {
    v9 = 87;
  }
  else
  {
    if ( !CheckTokenCapability(0LL, &CodeGenerationCapabilitySid, &HasCapability) )
      return 0LL;
    if ( HasCapability )
      return MapViewOfFile(hFileMappingObject, DesiredAccess, HIDWORD(FileOffset), FileOffset, NumberOfBytesToMap);
    v9 = 5;
  }
  RtlSetLastWin32Error(v9);
  return 0LL;
}
