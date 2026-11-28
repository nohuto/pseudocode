/*
 * XREFs of ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x18002285C
 * Callers:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800227D4 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180022810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ReservedForLocalUse::GetHeap(ReservedForLocalUse *this)
{
  PVOID result; // rax

  result = ReservedForLocalUse::heap;
  if ( !ReservedForLocalUse::heap )
  {
    result = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = result;
  }
  return result;
}
