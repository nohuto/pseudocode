/*
 * XREFs of sub_1801DEBD8 @ 0x1801DEBD8
 * Callers:
 *     ?dtor$0@?0???0WorkQueue@details@Concurrency@@QEAA@XZ@4HA @ 0x1801748F0 (-dtor$0@-0---0WorkQueue@details@Concurrency@@QEAA@XZ@4HA.c)
 *     sub_180174973 @ 0x180174973 (sub_180174973.c)
 * Callees:
 *     sub_180014450 @ 0x180014450 (sub_180014450.c)
 */

__int64 __fastcall sub_1801DEBD8(__int64 a1)
{
  *(_DWORD *)(a1 + 172) = -1073741823;
  sub_180014450((__int64 *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
