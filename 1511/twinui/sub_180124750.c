/*
 * XREFs of sub_180124750 @ 0x180124750
 * Callers:
 *     sub_18005FF10 @ 0x18005FF10 (sub_18005FF10.c)
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_18009D380 @ 0x18009D380 (sub_18009D380.c)
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 *     sub_1800BF970 @ 0x1800BF970 (sub_1800BF970.c)
 *     sub_1800C04F0 @ 0x1800C04F0 (sub_1800C04F0.c)
 *     sub_1800E7710 @ 0x1800E7710 (sub_1800E7710.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     sub_1800ED230 @ 0x1800ED230 (sub_1800ED230.c)
 *     sub_1800EDCD0 @ 0x1800EDCD0 (sub_1800EDCD0.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800EFD80 @ 0x1800EFD80 (sub_1800EFD80.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180124750(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdi

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2 + 16) + 16LL))(v2 + 16);
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
