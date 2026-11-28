/*
 * XREFs of sub_180058044 @ 0x180058044
 * Callers:
 *     sub_180051894 @ 0x180051894 (sub_180051894.c)
 *     sub_1800553B0 @ 0x1800553B0 (sub_1800553B0.c)
 *     sub_180227840 @ 0x180227840 (sub_180227840.c)
 *     sub_180234098 @ 0x180234098 (sub_180234098.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_6 @ 0x18044D688 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_6.c)
 *     sub_180477444 @ 0x180477444 (sub_180477444.c)
 *     sub_1804DC784 @ 0x1804DC784 (sub_1804DC784.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 */

__int64 __fastcall sub_180058044(_QWORD *a1)
{
  __int64 v1; // rdx

  *a1 = 0LL;
  unknown_libname_1(a1 + 1);
  *(_QWORD *)(v1 + 16) = 0LL;
  return v1;
}
