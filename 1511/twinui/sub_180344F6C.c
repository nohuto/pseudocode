/*
 * XREFs of sub_180344F6C @ 0x180344F6C
 * Callers:
 *     sub_180342C00 @ 0x180342C00 (sub_180342C00.c)
 *     sub_180342DD0 @ 0x180342DD0 (sub_180342DD0.c)
 *     sub_180344758 @ 0x180344758 (sub_180344758.c)
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_1803467B4 @ 0x1803467B4 (sub_1803467B4.c)
 *     sub_180346E48 @ 0x180346E48 (sub_180346E48.c)
 *     sub_1803482D0 @ 0x1803482D0 (sub_1803482D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180344F6C(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 24) + 72LL))(*(_QWORD *)(a1 + 24), &v2);
  return v2;
}
