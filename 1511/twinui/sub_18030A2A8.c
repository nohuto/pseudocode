/*
 * XREFs of sub_18030A2A8 @ 0x18030A2A8
 * Callers:
 *     sub_1803193D0 @ 0x1803193D0 (sub_1803193D0.c)
 *     sub_180324900 @ 0x180324900 (sub_180324900.c)
 *     sub_180334984 @ 0x180334984 (sub_180334984.c)
 *     sub_180334FE0 @ 0x180334FE0 (sub_180334FE0.c)
 *     sub_180342DD0 @ 0x180342DD0 (sub_180342DD0.c)
 *     sub_180344758 @ 0x180344758 (sub_180344758.c)
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_180346E48 @ 0x180346E48 (sub_180346E48.c)
 *     sub_1803477B4 @ 0x1803477B4 (sub_1803477B4.c)
 *     sub_180347F68 @ 0x180347F68 (sub_180347F68.c)
 *     sub_1803482D0 @ 0x1803482D0 (sub_1803482D0.c)
 *     sub_18034A320 @ 0x18034A320 (sub_18034A320.c)
 *     sub_18034BD40 @ 0x18034BD40 (sub_18034BD40.c)
 *     sub_18034BF30 @ 0x18034BF30 (sub_18034BF30.c)
 *     sub_1803995C0 @ 0x1803995C0 (sub_1803995C0.c)
 *     sub_1803AD268 @ 0x1803AD268 (sub_1803AD268.c)
 *     sub_1803AD320 @ 0x1803AD320 (sub_1803AD320.c)
 *     sub_1803AD3D0 @ 0x1803AD3D0 (sub_1803AD3D0.c)
 *     sub_1805A39BC @ 0x1805A39BC (sub_1805A39BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18030A2A8(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B8150, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
