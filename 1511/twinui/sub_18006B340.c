/*
 * XREFs of sub_18006B340 @ 0x18006B340
 * Callers:
 *     sub_180035C90 @ 0x180035C90 (sub_180035C90.c)
 *     sub_18005EC18 @ 0x18005EC18 (sub_18005EC18.c)
 *     sub_18005FBE0 @ 0x18005FBE0 (sub_18005FBE0.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_18008B8C0 @ 0x18008B8C0 (sub_18008B8C0.c)
 *     sub_18008D990 @ 0x18008D990 (sub_18008D990.c)
 * Callees:
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18006B340(__int64 a1, int *a2)
{
  __int64 (__fastcall *v2)(__int64, int *, unsigned int, __int64); // rdi

  v2 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, __int64))(*(_QWORD *)a1 + 512LL);
  if ( v2 == sub_1800661E0 )
    return sub_1800661E0(a1, a2, 0, 0LL);
  else
    return v2(a1, a2, 0, 0LL);
}
