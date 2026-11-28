/*
 * XREFs of sub_180376CC4 @ 0x180376CC4
 * Callers:
 *     sub_180374A00 @ 0x180374A00 (sub_180374A00.c)
 *     sub_180374AE0 @ 0x180374AE0 (sub_180374AE0.c)
 *     sub_180374C80 @ 0x180374C80 (sub_180374C80.c)
 *     sub_180374DC0 @ 0x180374DC0 (sub_180374DC0.c)
 *     sub_180374EA0 @ 0x180374EA0 (sub_180374EA0.c)
 *     sub_180374F80 @ 0x180374F80 (sub_180374F80.c)
 *     sub_180375190 @ 0x180375190 (sub_180375190.c)
 *     sub_180375300 @ 0x180375300 (sub_180375300.c)
 *     sub_180375480 @ 0x180375480 (sub_180375480.c)
 *     sub_180375580 @ 0x180375580 (sub_180375580.c)
 *     sub_180375660 @ 0x180375660 (sub_180375660.c)
 *     sub_180375740 @ 0x180375740 (sub_180375740.c)
 *     sub_180375AC0 @ 0x180375AC0 (sub_180375AC0.c)
 *     sub_180375CF0 @ 0x180375CF0 (sub_180375CF0.c)
 *     sub_180375F30 @ 0x180375F30 (sub_180375F30.c)
 *     sub_180376010 @ 0x180376010 (sub_180376010.c)
 *     sub_1803760F0 @ 0x1803760F0 (sub_1803760F0.c)
 *     sub_180376250 @ 0x180376250 (sub_180376250.c)
 *     sub_180376330 @ 0x180376330 (sub_180376330.c)
 *     sub_180376410 @ 0x180376410 (sub_180376410.c)
 *     sub_1803764E0 @ 0x1803764E0 (sub_1803764E0.c)
 *     sub_1803765B0 @ 0x1803765B0 (sub_1803765B0.c)
 *     sub_180376730 @ 0x180376730 (sub_180376730.c)
 *     sub_180376810 @ 0x180376810 (sub_180376810.c)
 *     sub_1803768F0 @ 0x1803768F0 (sub_1803768F0.c)
 *     sub_180376B30 @ 0x180376B30 (sub_180376B30.c)
 *     sub_180376C40 @ 0x180376C40 (sub_180376C40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_180376CC4(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v6 = 0LL;
  result = sub_180370058(*(_QWORD *)(a1 + 24), a2, &v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 16) + 80LL))(
             *(_QWORD *)(a1 + 16),
             v6,
             a3);
  return result;
}
