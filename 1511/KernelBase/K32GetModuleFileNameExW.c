/*
 * XREFs of K32GetModuleFileNameExW @ 0x180051430
 * Callers:
 *     K32GetModuleFileNameExA @ 0x1800797B0 (K32GetModuleFileNameExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     FindModule @ 0x1800515D0 (FindModule.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

DWORD __stdcall K32GetModuleFileNameExW(HANDLE hProcess, HMODULE hModule, LPWSTR lpFilename, DWORD nSize)
{
  int v4; // ebx
  DWORD v8; // esi
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rax
  const void **Heap; // rsi
  int v13; // eax
  __int64 v14; // rdi
  ULONG v15; // eax
  ULONG ReturnLength; // [rsp+30h] [rbp-E8h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+38h] [rbp-E0h] BYREF
  unsigned __int16 v19; // [rsp+88h] [rbp-90h]
  PVOID BaseAddress; // [rsp+90h] [rbp-88h]

  v4 = 0;
  if ( hModule )
  {
    if ( (unsigned int)FindModule(hProcess) )
    {
      v8 = 2 * nSize;
      v9 = v19 + 2;
      if ( 2 * nSize < v9 )
        v9 = 2 * nSize;
      v10 = NtReadVirtualMemory(hProcess, BaseAddress, lpFilename, v9, &NumberOfBytesRead);
      if ( v10 >= 0 )
      {
        if ( v9 == v19 + 2LL )
          v9 -= 2;
        if ( v9 >= v8 )
        {
          if ( v8 )
            lpFilename[((unsigned __int64)v8 >> 1) - 1] = 0;
        }
        else
        {
          lpFilename[(unsigned __int64)v9 >> 1] = 0;
        }
        return (unsigned __int64)v9 >> 1;
      }
      BaseSetLastNTError(v10);
    }
LABEL_23:
    LODWORD(v11) = 0;
    return v11;
  }
  ReturnLength = 2 * nSize;
  Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * nSize + 16LL);
  if ( !Heap )
    goto LABEL_21;
  v13 = NtQueryInformationProcess(hProcess, ProcessImageFileNameWin32, Heap, ReturnLength + 16, &ReturnLength);
  if ( v13 == -1073741820 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ReturnLength);
    if ( Heap )
    {
      v13 = NtQueryInformationProcess(hProcess, ProcessImageFileNameWin32, Heap, ReturnLength, &ReturnLength);
      goto LABEL_13;
    }
LABEL_21:
    RtlSetLastWin32Error(8u);
    goto LABEL_23;
  }
LABEL_13:
  if ( v13 < 0 )
  {
    v15 = RtlNtStatusToDosError(v13);
    RtlSetLastWin32Error(v15);
  }
  else
  {
    v14 = *(unsigned __int16 *)Heap >> 1;
    if ( (unsigned int)v14 >= nSize )
      v14 = nSize - 1;
    if ( (_DWORD)v14 )
      memcpy_0(lpFilename, Heap[1], 2LL * (unsigned int)v14);
    lpFilename[v14] = 0;
    v4 = v14;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  LODWORD(v11) = v4;
  return v11;
}
