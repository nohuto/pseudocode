/*
 * XREFs of AllocateWLMemory @ 0x1802769F8
 * Callers:
 *     ConvertNonHexKeyToBuffer @ 0x180276668 (ConvertNonHexKeyToBuffer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AllocateWLMemory(SIZE_T dwBytes, _QWORD *a2)
{
  DWORD LastError; // ebx
  LPVOID v5; // rdi
  HANDLE ProcessHeap; // rax
  __int64 result; // rax

  LastError = 0;
  v5 = 0LL;
  if ( !dwBytes )
  {
    SetLastError(0x57u);
LABEL_7:
    LastError = GetLastError();
    goto LABEL_8;
  }
  ProcessHeap = GetProcessHeap();
  if ( ProcessHeap )
  {
    v5 = HeapAlloc(ProcessHeap, 8u, dwBytes);
    if ( !v5 )
      SetLastError(8u);
  }
  if ( !v5 )
    goto LABEL_7;
LABEL_8:
  result = LastError;
  *a2 = v5;
  return result;
}
