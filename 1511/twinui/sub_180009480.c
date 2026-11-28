/*
 * XREFs of sub_180009480 @ 0x180009480
 * Callers:
 *     sub_180044370 @ 0x180044370 (sub_180044370.c)
 *     sub_1800AE310 @ 0x1800AE310 (sub_1800AE310.c)
 * Callees:
 *     sub_18000A0E0 @ 0x18000A0E0 (sub_18000A0E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180009480(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(_QWORD); // rdi

  v2 = *(_QWORD *)(a1 + 208);
  if ( !v2 )
    return 2147943568LL;
  v3 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 56LL);
  if ( v3 == sub_18000A0E0 )
    sub_18000A0E0(*(_QWORD *)(a1 + 208));
  else
    ((void (__fastcall *)(_QWORD, _QWORD))v3)(*(_QWORD *)(a1 + 208), a2);
  return 0LL;
}
