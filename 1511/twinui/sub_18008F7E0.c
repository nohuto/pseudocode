/*
 * XREFs of sub_18008F7E0 @ 0x18008F7E0
 * Callers:
 *     sub_18008D990 @ 0x18008D990 (sub_18008D990.c)
 * Callees:
 *     sub_18008F760 @ 0x18008F760 (sub_18008F760.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008F7E0(_DWORD *a1, int *a2)
{
  __int64 (__fastcall *v2)(_DWORD *, int *, unsigned int, __int64); // rdi

  v2 = *(__int64 (__fastcall **)(_DWORD *, int *, unsigned int, __int64))(*(_QWORD *)a1 + 512LL);
  if ( v2 == sub_18008F760 )
    return sub_18008F760(a1, a2, 0, 0LL);
  else
    return v2(a1, a2, 0, 0LL);
}
