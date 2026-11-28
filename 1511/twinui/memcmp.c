/*
 * XREFs of memcmp @ 0x18015A7F2
 * Callers:
 *     sub_1800E7420 @ 0x1800E7420 (sub_1800E7420.c)
 *     sub_1802BEFB8 @ 0x1802BEFB8 (sub_1802BEFB8.c)
 *     sub_1805494F0 @ 0x1805494F0 (sub_1805494F0.c)
 *     sub_18054D0F4 @ 0x18054D0F4 (sub_18054D0F4.c)
 *     sub_18057AD3C @ 0x18057AD3C (sub_18057AD3C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  return __imp_memcmp(Buf1, Buf2, Size);
}
