/*
 * XREFs of M_SeekAndRead @ 0x18000844C
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x1800083A8 (_ExtractVersionResource16WByHandle.c)
 *     LoadVersionResource16 @ 0x1800ACB0C (LoadVersionResource16.c)
 * Callees:
 *     ReadFile @ 0x180042D50 (ReadFile.c)
 *     SetFilePointer @ 0x180059900 (SetFilePointer.c)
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
