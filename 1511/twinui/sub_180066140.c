/*
 * XREFs of sub_180066140 @ 0x180066140
 * Callers:
 *     sub_180065C08 @ 0x180065C08 (sub_180065C08.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 * Callees:
 *     sub_18005E960 @ 0x18005E960 (sub_18005E960.c)
 *     sub_18005FBE0 @ 0x18005FBE0 (sub_18005FBE0.c)
 *     sub_180089170 @ 0x180089170 (sub_180089170.c)
 *     sub_18008D990 @ 0x18008D990 (sub_18008D990.c)
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180066140(__int64 a1)
{
  __int64 (*v1)(void); // rdi

  v1 = *(__int64 (**)(void))(*(_QWORD *)a1 + 528LL);
  if ( v1 == sub_180089170 )
    return sub_180089170();
  if ( v1 == sub_18008E1E0 )
    return sub_18008E1E0();
  if ( (char *)v1 == (char *)sub_18005FBE0 )
    return sub_18005FBE0(a1);
  if ( (char *)v1 == (char *)sub_18005E960 )
    return sub_18005E960(a1);
  if ( v1 == sub_18008D990 )
    return sub_18008D990();
  return ((__int64 (__fastcall *)(__int64))v1)(a1);
}
