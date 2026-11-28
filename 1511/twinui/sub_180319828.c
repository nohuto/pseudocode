/*
 * XREFs of sub_180319828 @ 0x180319828
 * Callers:
 *     sub_18030BDA4 @ 0x18030BDA4 (sub_18030BDA4.c)
 *     sub_18030E970 @ 0x18030E970 (sub_18030E970.c)
 *     sub_180312BD0 @ 0x180312BD0 (sub_180312BD0.c)
 *     sub_18031D920 @ 0x18031D920 (sub_18031D920.c)
 *     sub_18031DD44 @ 0x18031DD44 (sub_18031DD44.c)
 *     sub_18031E818 @ 0x18031E818 (sub_18031E818.c)
 *     sub_18031FC2C @ 0x18031FC2C (sub_18031FC2C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180319828(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // di

  v1 = *(_QWORD *)(a1 + 184);
  v2 = 0;
  if ( v1 == *(_QWORD *)(a1 + 200) && v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*(_QWORD *)(a1 + 184)) != 0;
  return v2;
}
