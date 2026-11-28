/*
 * XREFs of GetSystemWow64Directory2W @ 0x18000CAC0
 * Callers:
 *     GetSystemWow64DirectoryW @ 0x18000CA80 (GetSystemWow64DirectoryW.c)
 *     GetSystemWow64Directory2A @ 0x1800E7D60 (GetSystemWow64Directory2A.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x18000CBD0 (GetSystemWindowsDirectoryW.c)
 */

UINT __cdecl GetSystemWow64Directory2W(LPWSTR lpBuffer, UINT uSize, WORD ImageFileMachineType)
{
  __int16 v3; // ax
  const UNICODE_STRING *v4; // rbx
  UINT SystemWindowsDirectoryW; // ecx
  UINT result; // eax
  unsigned int v7; // edx
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-18h] BYREF

  Destination.Buffer = lpBuffer;
  v3 = -1;
  Destination.Length = 0;
  if ( uSize <= 0xFFFF )
    v3 = uSize;
  Destination.MaximumLength = 2 * v3;
  switch ( ImageFileMachineType )
  {
    case 1u:
      v4 = (const UNICODE_STRING *)&hostDir;
      break;
    case 0x14Cu:
      v4 = &x86Dir;
      break;
    case 0x1C4u:
      v4 = (const UNICODE_STRING *)&armDir;
      break;
    case 0x8664u:
      v4 = (const UNICODE_STRING *)&amd64Dir;
      break;
    case 0xAA64u:
      v4 = (const UNICODE_STRING *)&arm64Dir;
      break;
    default:
      RtlSetLastWin32Error(0xA0u);
      return 0;
  }
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(0LL, 0);
  if ( !SystemWindowsDirectoryW )
    return 0;
  result = SystemWindowsDirectoryW + (v4->Length >> 1);
  v7 = Destination.MaximumLength >> 1;
  if ( v7 < result )
    return result;
  Destination.Length = 2 * GetSystemWindowsDirectoryW(Destination.Buffer, v7);
  if ( !Destination.Length || RtlAppendUnicodeStringToString(&Destination, v4) < 0 )
    return 0;
  Destination.Buffer[(unsigned __int64)Destination.Length >> 1] = 0;
  return Destination.Length >> 1;
}
