/*
 * XREFs of sub_180423AD0 @ 0x180423AD0
 * Callers:
 *     sub_180168AB0 @ 0x180168AB0 (sub_180168AB0.c)
 *     sub_180168AC0 @ 0x180168AC0 (sub_180168AC0.c)
 *     sub_180168AD0 @ 0x180168AD0 (sub_180168AD0.c)
 *     sub_180168AE0 @ 0x180168AE0 (sub_180168AE0.c)
 *     sub_180423060 @ 0x180423060 (sub_180423060.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180423AD0(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 60));
  if ( (*(_BYTE *)(a1 + 80) & 4) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  return v1;
}
