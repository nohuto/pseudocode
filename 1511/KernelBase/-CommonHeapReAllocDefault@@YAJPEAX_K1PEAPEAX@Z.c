/*
 * XREFs of ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x1800376E4
 * Callers:
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x1800368F0 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18003764C (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CommonHeapReAllocDefault(void *a1, __int64 a2, SIZE_T a3, void **a4)
{
  return Common::GlobalHeap::ReAlloc(a1, a3, a4);
}
