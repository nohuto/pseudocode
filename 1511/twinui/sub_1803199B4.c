/*
 * XREFs of sub_1803199B4 @ 0x1803199B4
 * Callers:
 *     sub_18030C970 @ 0x18030C970 (sub_18030C970.c)
 *     sub_18030F2F0 @ 0x18030F2F0 (sub_18030F2F0.c)
 *     sub_1803109E0 @ 0x1803109E0 (sub_1803109E0.c)
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 *     sub_180318D20 @ 0x180318D20 (sub_180318D20.c)
 *     sub_180319A30 @ 0x180319A30 (sub_180319A30.c)
 *     sub_18031AF34 @ 0x18031AF34 (sub_18031AF34.c)
 *     sub_18031B6AC @ 0x18031B6AC (sub_18031B6AC.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803199B4(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 208) & 0x800) != 0 && (!(_BYTE)a3 || *(_BYTE *)(a1 + 1353) || *(_BYTE *)(a1 + 1370)) )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 240) + 400LL))(
             *(_QWORD *)(a1 + 240),
             a2,
             a3);
  return result;
}
