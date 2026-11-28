/*
 * XREFs of sub_180423B30 @ 0x180423B30
 * Callers:
 *     sub_18015E5D0 @ 0x18015E5D0 (sub_18015E5D0.c)
 *     sub_180168AF0 @ 0x180168AF0 (sub_180168AF0.c)
 *     sub_180168B00 @ 0x180168B00 (sub_180168B00.c)
 *     sub_18025D790 @ 0x18025D790 (sub_18025D790.c)
 *     sub_180423230 @ 0x180423230 (sub_180423230.c)
 *     sub_180423B90 @ 0x180423B90 (sub_180423B90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180423B30(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
  if ( (*(_BYTE *)(a1 + 64) & 4) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  return v1;
}
