/*
 * XREFs of sub_18006A6C0 @ 0x18006A6C0
 * Callers:
 *     sub_18005FF10 @ 0x18005FF10 (sub_18005FF10.c)
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_18006A6C0 @ 0x18006A6C0 (sub_18006A6C0.c)
 *     sub_18008F970 @ 0x18008F970 (sub_18008F970.c)
 * Callees:
 *     sub_18006A6C0 @ 0x18006A6C0 (sub_18006A6C0.c)
 *     sub_18008F970 @ 0x18008F970 (sub_18008F970.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18006A6C0(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(_QWORD); // rdi

  v3 = *(_QWORD *)(a1 + 160);
  if ( !v3 )
    return 0;
  v4 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 248LL);
  if ( v4 == sub_18006A6C0 )
    return sub_18006A6C0(*(_QWORD *)(a1 + 160));
  if ( v4 == sub_18008F970 )
    return sub_18008F970(*(_QWORD *)(a1 + 160));
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v4)(*(_QWORD *)(a1 + 160), a2, a3);
}
