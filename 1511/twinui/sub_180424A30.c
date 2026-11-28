/*
 * XREFs of sub_180424A30 @ 0x180424A30
 * Callers:
 *     sub_180168E90 @ 0x180168E90 (sub_180168E90.c)
 *     sub_180168EA0 @ 0x180168EA0 (sub_180168EA0.c)
 *     sub_180168EB0 @ 0x180168EB0 (sub_180168EB0.c)
 *     sub_180168EC0 @ 0x180168EC0 (sub_180168EC0.c)
 *     sub_180422C80 @ 0x180422C80 (sub_180422C80.c)
 *     sub_180422F64 @ 0x180422F64 (sub_180422F64.c)
 *     sub_180423060 @ 0x180423060 (sub_180423060.c)
 *     sub_180423BD0 @ 0x180423BD0 (sub_180423BD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180424A30(__int64 a1)
{
  unsigned __int32 v1; // esi
  char v2; // di

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 60));
  if ( v1 )
  {
    if ( (*(_BYTE *)(a1 + 80) & 4) == 0 && v1 == 1 )
      goto LABEL_7;
  }
  else
  {
    v2 = *(_BYTE *)(a1 + 80) >> 2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( (v2 & 1) != 0 && qword_18075FC18 )
LABEL_7:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
