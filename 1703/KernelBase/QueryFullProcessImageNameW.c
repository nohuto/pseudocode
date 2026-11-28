/*
 * XREFs of QueryFullProcessImageNameW @ 0x18005E280
 * Callers:
 *     QueryFullProcessImageNameA @ 0x1800AB1A0 (QueryFullProcessImageNameA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

BOOL __stdcall QueryFullProcessImageNameW(HANDLE hProcess, DWORD dwFlags, LPWSTR lpExeName, PDWORD lpdwSize)
{
  BOOL v4; // edi
  DWORD v5; // r14d
  ULONG v9; // r12d
  PVOID ProcessHeap; // rbp
  const void **Heap; // rax
  const void **v12; // rbx
  NTSTATUS InformationProcess; // eax
  __int64 v14; // rcx
  NTSTATUS v16; // ecx
  NTSTATUS v17; // ecx

  v4 = 0;
  v5 = dwFlags & 1;
  if ( dwFlags & 1 & (unsigned __int8)((dwFlags & 1) - 1) || (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v17 = -1073741584;
    goto LABEL_17;
  }
  if ( *lpdwSize > 0x7FFFFFF7 )
  {
    v17 = -1073741811;
LABEL_17:
    BaseSetLastNTError(v17);
    return v4;
  }
  v9 = 2 * *lpdwSize + 16;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Heap = (const void **)RtlAllocateHeap(ProcessHeap, KernelBaseGlobalData, v9);
  v12 = Heap;
  if ( !Heap )
  {
    v17 = -1073741801;
    goto LABEL_17;
  }
  InformationProcess = NtQueryInformationProcess(
                         hProcess,
                         (PROCESSINFOCLASS)(v5 != 0 ? ProcessImageFileName : ProcessImageFileNameWin32),
                         Heap,
                         v9,
                         0LL);
  if ( InformationProcess == -1073741820 )
    InformationProcess = -1073741789;
  if ( InformationProcess < 0 )
  {
    v16 = InformationProcess;
LABEL_12:
    BaseSetLastNTError(v16);
    goto LABEL_9;
  }
  memcpy_0(lpExeName, v12[1], *(unsigned __int16 *)v12);
  v14 = *(unsigned __int16 *)v12 >> 1;
  if ( (unsigned int)v14 >= *lpdwSize )
  {
    v16 = -1073741789;
    goto LABEL_12;
  }
  lpExeName[v14] = 0;
  v4 = 1;
  *lpdwSize = v14;
LABEL_9:
  RtlFreeHeap(ProcessHeap, 0, v12);
  return v4;
}
