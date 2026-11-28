/*
 * XREFs of ?ReAlloc@GlobalHeap@Common@@SAJPEAX_KPEAPEAX@Z @ 0x1800376F8
 * Callers:
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x1800376E4 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800BD5B8 (-AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::GlobalHeap::ReAlloc(PVOID Ptr, SIZE_T Size, void **a3)
{
  PVOID ProcessHeap; // rcx
  PVOID Heap; // rax

  ProcessHeap = ReservedForLocalUse::heap;
  if ( !ReservedForLocalUse::heap )
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = ProcessHeap;
  }
  if ( Ptr )
    Heap = RtlReAllocateHeap(ProcessHeap, 0, Ptr, Size);
  else
    Heap = RtlAllocateHeap(ProcessHeap, 0, Size);
  *a3 = Heap;
  return Heap == 0LL ? 0x8007000E : 0;
}
