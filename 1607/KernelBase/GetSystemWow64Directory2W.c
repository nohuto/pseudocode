/*
 * XREFs of GetSystemWow64Directory2W @ 0x18005CF60
 * Callers:
 *     GetSystemWow64DirectoryW @ 0x18005CF20 (GetSystemWow64DirectoryW.c)
 *     GetSystemWow64Directory2A @ 0x1800C91D0 (GetSystemWow64Directory2A.c)
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x18005D070 (GetSystemWindowsDirectoryW.c)
 */

UINT __cdecl GetSystemWow64Directory2W(LPWSTR lpBuffer, UINT uSize, WORD ImageFileMachineType)
{
  const UNICODE_STRING *v3; // rbx
  UINT SystemWindowsDirectoryW; // ecx
  __int64 v5; // rax
  UINT v6; // edx
  _UNICODE_STRING Destination; // [rsp+20h] [rbp-18h] BYREF

  Destination.Buffer = lpBuffer;
  if ( uSize > 0xFFFF )
    LOWORD(uSize) = -1;
  Destination.Length = 0;
  Destination.MaximumLength = 2 * uSize;
  switch ( ImageFileMachineType )
  {
    case 1u:
      v3 = (const UNICODE_STRING *)&hostDir;
      break;
    case 0x14Cu:
      v3 = &x86Dir;
      break;
    case 0x1C4u:
      v3 = (const UNICODE_STRING *)&armDir;
      break;
    case 0x8664u:
      v3 = (const UNICODE_STRING *)&amd64Dir;
      break;
    case 0xAA64u:
      v3 = (const UNICODE_STRING *)&arm64Dir;
      break;
    default:
      RtlSetLastWin32Error(0xA0u);
      goto LABEL_12;
  }
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(0LL, 0);
  if ( SystemWindowsDirectoryW )
  {
    LODWORD(v5) = SystemWindowsDirectoryW + (v3->Length >> 1);
    v6 = Destination.MaximumLength >> 1;
    if ( v6 < (unsigned int)v5 )
      return v5;
    Destination.Length = 2 * GetSystemWindowsDirectoryW(Destination.Buffer, v6);
    if ( Destination.Length && RtlAppendUnicodeStringToString(&Destination, v3) >= 0 )
    {
      Destination.Buffer[(unsigned __int64)Destination.Length >> 1] = 0;
      return (unsigned __int64)Destination.Length >> 1;
    }
  }
LABEL_12:
  LODWORD(v5) = 0;
  return v5;
}
