/*
 * XREFs of sub_180319678 @ 0x180319678
 * Callers:
 *     sub_180319CB4 @ 0x180319CB4 (sub_180319CB4.c)
 *     sub_18031A6D0 @ 0x18031A6D0 (sub_18031A6D0.c)
 *     sub_18031A810 @ 0x18031A810 (sub_18031A810.c)
 *     sub_18031B784 @ 0x18031B784 (sub_18031B784.c)
 *     sub_18031C39C @ 0x18031C39C (sub_18031C39C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180319678(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // di

  v1 = *(_QWORD *)(a1 + 184);
  v2 = 0;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*(_QWORD *)(a1 + 184)) != 0;
  return v2;
}
