/*
 * XREFs of CallNamedPipeW @ 0x1800C21C0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     CreateFileW @ 0x18001A0F0 (CreateFileW.c)
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     WaitNamedPipeW @ 0x1800631F0 (WaitNamedPipeW.c)
 *     TransactNamedPipe @ 0x180063E60 (TransactNamedPipe.c)
 *     SetNamedPipeHandleState @ 0x180068F10 (SetNamedPipeHandleState.c)
 */

BOOL __stdcall CallNamedPipeW(
        LPCWSTR lpNamedPipeName,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesRead,
        DWORD nTimeOut)
{
  __int64 v7; // r14
  bool v8; // si
  __int64 v11; // rbx
  char v12; // r15
  HANDLE FileW; // rax
  void *v14; // rdi
  BOOL v16; // ebx
  DWORD Mode[18]; // [rsp+40h] [rbp-48h] BYREF

  LODWORD(v7) = 0;
  Mode[0] = 2;
  v8 = 0;
  if ( nTimeOut - 1 > 0xFFFFFFFD )
  {
    v12 = 0;
    v11 = 0LL;
  }
  else
  {
    v11 = MEMORY[0x7FFE0008];
    v12 = 1;
  }
  while ( 1 )
  {
    FileW = CreateFileW(lpNamedPipeName, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
    v14 = FileW;
    if ( FileW != (HANDLE)-1LL )
      break;
    if ( v8 || GetLastError() != 231 )
      return 0;
    WaitNamedPipeW(lpNamedPipeName, nTimeOut - v7);
    if ( v12 )
    {
      v7 = (MEMORY[0x7FFE0008] - v11) / 10000;
      v8 = (unsigned int)v7 >= nTimeOut;
    }
    if ( !nTimeOut )
      v8 = 1;
  }
  v16 = SetNamedPipeHandleState(FileW, Mode, 0LL, 0LL);
  if ( v16 )
    v16 = TransactNamedPipe(v14, lpInBuffer, nInBufferSize, lpOutBuffer, nOutBufferSize, lpBytesRead, 0LL);
  CloseHandle(v14);
  return v16;
}
