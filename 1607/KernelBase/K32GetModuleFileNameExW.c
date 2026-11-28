/*
 * XREFs of K32GetModuleFileNameExW @ 0x1800550C0
 * Callers:
 *     K32GetModuleFileNameExA @ 0x180079950 (K32GetModuleFileNameExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     FindModule @ 0x180055270 (FindModule.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

DWORD __stdcall K32GetModuleFileNameExW(HANDLE hProcess, HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  int v4; // ebx
  DWORD v5; // r14d
  unsigned int v8; // edi
  unsigned int v9; // r14d
  int v10; // eax
  __int64 v11; // rax
  const void **Heap; // rsi
  int v13; // eax
  __int64 v14; // rdi
  ULONG v15; // ecx
  ULONG v16; // eax
  ULONG ReturnLength; // [rsp+30h] [rbp-E8h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+38h] [rbp-E0h] BYREF
  unsigned __int16 v20; // [rsp+88h] [rbp-90h]
  PVOID BaseAddress; // [rsp+90h] [rbp-88h]

  v4 = 0;
  v5 = nSize;
  if ( !nSize )
  {
    v15 = RtlNtStatusToDosError(-1073741789);
LABEL_26:
    RtlSetLastWin32Error(v15);
    goto LABEL_14;
  }
  if ( nSize > 0x7FFF )
    v5 = 0x7FFF;
  if ( hModule )
  {
    if ( (unsigned int)FindModule(hProcess) )
    {
      v8 = v20 + 2;
      v9 = 2 * v5;
      if ( v9 < v8 )
        v8 = v9;
      v10 = NtReadVirtualMemory(hProcess, BaseAddress, lpFilename, v8, &NumberOfBytesRead);
      if ( v10 >= 0 )
      {
        if ( v8 == v20 + 2LL )
          v8 -= 2;
        if ( v8 >= v9 )
          lpFilename[((unsigned __int64)v9 >> 1) - 1] = 0;
        else
          lpFilename[(unsigned __int64)v8 >> 1] = 0;
        return (unsigned __int64)v8 >> 1;
      }
      BaseSetLastNTError(v10);
    }
LABEL_14:
    LODWORD(v11) = 0;
    return v11;
  }
  ReturnLength = 2 * v5;
  Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5 + 16LL);
  if ( !Heap )
  {
LABEL_25:
    v15 = 8;
    goto LABEL_26;
  }
  v13 = NtQueryInformationProcess(hProcess, ProcessImageFileNameWin32, Heap, ReturnLength + 16, &ReturnLength);
  if ( v13 == -1073741820 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ReturnLength);
    if ( Heap )
    {
      v13 = NtQueryInformationProcess(hProcess, ProcessImageFileNameWin32, Heap, ReturnLength, &ReturnLength);
      goto LABEL_17;
    }
    goto LABEL_25;
  }
LABEL_17:
  if ( v13 < 0 )
  {
    v16 = RtlNtStatusToDosError(v13);
    RtlSetLastWin32Error(v16);
  }
  else
  {
    v14 = *(unsigned __int16 *)Heap >> 1;
    if ( (unsigned int)v14 >= v5 )
      v14 = v5 - 1;
    if ( (_DWORD)v14 )
      memcpy_0(lpFilename, Heap[1], 2LL * (unsigned int)v14);
    lpFilename[v14] = 0;
    v4 = v14;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  LODWORD(v11) = v4;
  return v11;
}
