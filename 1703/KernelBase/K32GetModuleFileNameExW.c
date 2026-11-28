/*
 * XREFs of K32GetModuleFileNameExW @ 0x180056E30
 * Callers:
 *     K32GetModuleFileNameExA @ 0x180086160 (K32GetModuleFileNameExA.c)
 * Callees:
 *     FindModule @ 0x180056FD0 (FindModule.c)
 *     ReadProcessMemory @ 0x180057710 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

DWORD __stdcall K32GetModuleFileNameExW(HANDLE hProcess, HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  int v4; // ebx
  DWORD v7; // r14d
  unsigned int v8; // r14d
  unsigned int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rax
  const void **Heap; // rdi
  int InformationProcess; // eax
  __int64 v14; // rsi
  unsigned int v15; // eax
  ULONG v16; // ecx
  ULONG v17; // eax
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 v20; // [rsp+88h] [rbp-80h]
  LPCVOID lpBaseAddress; // [rsp+90h] [rbp-78h]

  v4 = 0;
  if ( !nSize )
  {
    v16 = RtlNtStatusToDosError(-1073741789);
LABEL_25:
    RtlSetLastWin32Error(v16);
    goto LABEL_26;
  }
  v7 = 0x7FFF;
  if ( nSize <= 0x7FFF )
    v7 = nSize;
  if ( hModule )
  {
    if ( (unsigned int)FindModule(hProcess) )
    {
      v8 = 2 * v7;
      v9 = v8;
      if ( v8 >= (unsigned int)v20 + 2 )
        v9 = v20 + 2;
      v10 = v9;
      if ( ReadProcessMemory(hProcess, lpBaseAddress, lpFilename, v9, 0LL) )
      {
        if ( v10 == v20 + 2LL )
          LODWORD(v10) = v10 - 2;
        if ( (unsigned int)v10 >= v8 )
          lpFilename[((unsigned __int64)v8 >> 1) - 1] = 0;
        else
          lpFilename[(unsigned __int64)(unsigned int)v10 >> 1] = 0;
        return (unsigned __int64)(unsigned int)v10 >> 1;
      }
    }
LABEL_26:
    LODWORD(v11) = 0;
    return v11;
  }
  ReturnLength[0] = 2 * v7;
  Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v7 + 16LL);
  if ( !Heap )
  {
LABEL_24:
    v16 = 8;
    goto LABEL_25;
  }
  InformationProcess = NtQueryInformationProcess(
                         hProcess,
                         ProcessImageFileNameWin32,
                         Heap,
                         ReturnLength[0] + 16,
                         ReturnLength);
  if ( InformationProcess == -1073741820 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ReturnLength[0]);
    if ( Heap )
    {
      InformationProcess = NtQueryInformationProcess(
                             hProcess,
                             ProcessImageFileNameWin32,
                             Heap,
                             ReturnLength[0],
                             ReturnLength);
      goto LABEL_16;
    }
    goto LABEL_24;
  }
LABEL_16:
  if ( InformationProcess < 0 )
  {
    v17 = RtlNtStatusToDosError(InformationProcess);
    RtlSetLastWin32Error(v17);
  }
  else
  {
    v14 = v7 - 1;
    v15 = *(unsigned __int16 *)Heap >> 1;
    if ( v15 < v7 )
      v14 = v15;
    if ( (_DWORD)v14 )
      memcpy_0(lpFilename, Heap[1], 2LL * (unsigned int)v14);
    lpFilename[v14] = 0;
    v4 = v14;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  LODWORD(v11) = v4;
  return v11;
}
