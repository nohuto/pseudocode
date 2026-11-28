/*
 * XREFs of sub_1804DD15C @ 0x1804DD15C
 * Callers:
 *     sub_1804DEA38 @ 0x1804DEA38 (sub_1804DEA38.c)
 *     sub_1804DEC14 @ 0x1804DEC14 (sub_1804DEC14.c)
 *     sub_1804DEDCC @ 0x1804DEDCC (sub_1804DEDCC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804DD15C(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[14]; // [rsp+20h] [rbp-78h] BYREF

  v4[1] = a1;
  v4[0] = off_18061EB08;
  v4[12] = v4;
  return (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)a2 + 32LL))(a2, v4, a3);
}
