/*
 * XREFs of qsort @ 0x18014B8AE
 * Callers:
 *     sub_18057E8F8 @ 0x18057E8F8 (sub_18057E8F8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl qsort(
        void *Base,
        size_t NumOfElements,
        size_t SizeOfElements,
        _CoreCrtNonSecureSearchSortCompareFunction CompareFunction)
{
  __imp_qsort(Base, NumOfElements, SizeOfElements, CompareFunction);
}
