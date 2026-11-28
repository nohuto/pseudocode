/*
 * XREFs of ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180022810
 * Callers:
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x1800218D0 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800226DC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x18002285C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 */

__int64 __fastcall CommonHeapReAllocDefault(ReservedForLocalUse *a1, __int64 a2, __int64 a3, void **a4)
{
  void *Heap; // rax
  void *v6; // rcx
  SIZE_T v7; // r8
  PVOID v8; // rax

  Heap = ReservedForLocalUse::GetHeap(a1);
  if ( v6 )
    v8 = RtlReAllocateHeap(Heap, 0, v6, v7);
  else
    v8 = RtlAllocateHeap(Heap, 0, v7);
  *a4 = v8;
  return v8 == 0LL ? 0x8007000E : 0;
}
