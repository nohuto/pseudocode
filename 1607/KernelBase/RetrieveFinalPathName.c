/*
 * XREFs of RetrieveFinalPathName @ 0x18009E878
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x1800450B0 (MoveFileWithProgressTransactedW.c)
 * Callees:
 *     GetFinalPathNameByHandleW @ 0x180043170 (GetFinalPathNameByHandleW.c)
 */

__int64 __fastcall RetrieveFinalPathName(HANDLE hFile, PUNICODE_STRING NtPathName)
{
  WCHAR *Heap; // rax
  WCHAR *v5; // rdi
  DWORD FinalPathNameByHandleW; // ebx
  WCHAR *v8; // rax

  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20AuLL);
  v5 = Heap;
  if ( !Heap )
    return 0LL;
  FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, Heap, 0x105u, 0);
  if ( FinalPathNameByHandleW > 0x105 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    v8 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * FinalPathNameByHandleW);
    v5 = v8;
    if ( !v8 )
      return 0LL;
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, v8, FinalPathNameByHandleW, 0);
  }
  if ( FinalPathNameByHandleW )
    FinalPathNameByHandleW &= -(RtlDosPathNameToNtPathName_U(v5, NtPathName, 0LL, 0LL) != 0);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return FinalPathNameByHandleW;
}
