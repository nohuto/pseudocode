/*
 * XREFs of sub_1801248F0 @ 0x1801248F0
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
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801248F0(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v5)(__int64); // rsi
  __int64 v6; // rsi

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( v5 == sub_180096D90 )
      sub_180096D90(v2);
    else
      v5(v2);
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
