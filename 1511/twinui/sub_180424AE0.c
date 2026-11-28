/*
 * XREFs of sub_180424AE0 @ 0x180424AE0
 * Callers:
 *     sub_18015E6A0 @ 0x18015E6A0 (sub_18015E6A0.c)
 *     sub_18015E6B0 @ 0x18015E6B0 (sub_18015E6B0.c)
 *     sub_180168ED0 @ 0x180168ED0 (sub_180168ED0.c)
 *     sub_18025D790 @ 0x18025D790 (sub_18025D790.c)
 *     sub_180422D20 @ 0x180422D20 (sub_180422D20.c)
 *     sub_180423230 @ 0x180423230 (sub_180423230.c)
 *     sub_180423C38 @ 0x180423C38 (sub_180423C38.c)
 *     sub_180424CD0 @ 0x180424CD0 (sub_180424CD0.c)
 *     sub_18044B298 @ 0x18044B298 (sub_18044B298.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180424AE0(__int64 a1)
{
  unsigned __int32 v1; // esi
  char v2; // di

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 44));
  if ( v1 )
  {
    if ( (*(_BYTE *)(a1 + 64) & 4) == 0 && v1 == 1 )
      goto LABEL_7;
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 64) >> 2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( (v2 & 1) != 0 && qword_18075FC18 )
LABEL_7:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
