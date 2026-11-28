/*
 * XREFs of K32EnumProcesses @ 0x180067370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall K32EnumProcesses(DWORD *lpidProcess, DWORD cb, LPDWORD lpcbNeeded)
{
  ULONG v6; // edi
  PVOID ProcessHeap; // rsi
  SIZE_T i; // r8
  NTSTATUS v9; // eax
  NTSTATUS v10; // edi
  char *Heap; // rax
  char *v12; // rbx
  __int64 v13; // r9
  DWORD v14; // r14d
  __int64 v15; // rdx
  __int64 v16; // r8
  ULONG v18; // ecx
  ULONG ReturnLength; // [rsp+68h] [rbp+20h] BYREF

  ReturnLength = 0;
  v6 = 0x10000;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  for ( i = 0x10000LL; ; i = ReturnLength )
  {
    Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, i);
    v12 = Heap;
    if ( !Heap )
    {
      v18 = 8;
LABEL_13:
      RtlSetLastWin32Error(v18);
      return 0;
    }
    v9 = NtQuerySystemInformation(SystemProcessInformation, Heap, v6, &ReturnLength);
    v10 = v9;
    if ( v9 != -1073741820 )
      break;
    RtlFreeHeap(ProcessHeap, 0, v12);
    v6 = ReturnLength;
  }
  if ( v9 < 0 )
  {
    RtlFreeHeap(ProcessHeap, 0, v12);
    v18 = RtlNtStatusToDosError(v10);
    goto LABEL_13;
  }
  v13 = 0LL;
  v14 = cb >> 2;
  v15 = 0LL;
  do
  {
    v16 = (unsigned int)v13;
    if ( (unsigned int)v15 < v14 )
    {
      lpidProcess[v15] = *(_DWORD *)&v12[v13 + 80];
      v15 = (unsigned int)(v15 + 1);
    }
    v13 = (unsigned int)(*(_DWORD *)&v12[v13] + v13);
  }
  while ( *(_DWORD *)&v12[v16] );
  *lpcbNeeded = 4 * v15;
  RtlFreeHeap(ProcessHeap, 0, v12);
  return 1;
}
