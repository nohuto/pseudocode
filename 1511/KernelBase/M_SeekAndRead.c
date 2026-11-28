/*
 * XREFs of M_SeekAndRead @ 0x1800445D8
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x180044534 (_ExtractVersionResource16WByHandle.c)
 *     LoadVersionResource16 @ 0x18009B2D0 (LoadVersionResource16.c)
 * Callees:
 *     ReadFile @ 0x18001C2B0 (ReadFile.c)
 *     SetFilePointer @ 0x1800469A0 (SetFilePointer.c)
 */

__int64 __fastcall M_SeekAndRead(HANDLE hFile, LONG a2, void *a3, DWORD a4)
{
  unsigned int v7; // ebx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0;
  if ( SetFilePointer(hFile, a2, 0LL, 0) != -1 && ReadFile(hFile, a3, a4, &NumberOfBytesRead, 0LL) )
    return a4 == NumberOfBytesRead;
  return v7;
}
