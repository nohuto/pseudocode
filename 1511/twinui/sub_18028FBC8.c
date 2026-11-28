/*
 * XREFs of sub_18028FBC8 @ 0x18028FBC8
 * Callers:
 *     sub_18017296A @ 0x18017296A (sub_18017296A.c)
 *     sub_18017297D @ 0x18017297D (sub_18017297D.c)
 *     sub_18028CB98 @ 0x18028CB98 (sub_18028CB98.c)
 *     sub_18028CDED @ 0x18028CDED (sub_18028CDED.c)
 *     sub_18028CE00 @ 0x18028CE00 (sub_18028CE00.c)
 *     sub_1802906A4 @ 0x1802906A4 (sub_1802906A4.c)
 *     sub_18029090E @ 0x18029090E (sub_18029090E.c)
 *     sub_180290921 @ 0x180290921 (sub_180290921.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_0 @ 0x180295BB8 (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_0.c)
 *     sub_180295D32 @ 0x180295D32 (sub_180295D32.c)
 *     sub_180295D45 @ 0x180295D45 (sub_180295D45.c)
 *     ??1?$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1 @ 0x18029792C (--1-$_Greedy_node@W4agent_status@Concurrency@@@Concurrency@@UEAA@XZ_1.c)
 *     sub_180297B44 @ 0x180297B44 (sub_180297B44.c)
 *     sub_180297B57 @ 0x180297B57 (sub_180297B57.c)
 *     sub_1802A58B4 @ 0x1802A58B4 (sub_1802A58B4.c)
 *     sub_1802A59B8 @ 0x1802A59B8 (sub_1802A59B8.c)
 *     sub_1802A59CB @ 0x1802A59CB (sub_1802A59CB.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18028FBC8(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
    DestroyWindow(*(HWND *)(v2 + 24));
  return sub_18011E8B4(v1);
}
