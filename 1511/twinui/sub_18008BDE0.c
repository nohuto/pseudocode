/*
 * XREFs of sub_18008BDE0 @ 0x18008BDE0
 * Callers:
 *     sub_180074DD0 @ 0x180074DD0 (sub_180074DD0.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 *     sub_1800BCC0C @ 0x1800BCC0C (sub_1800BCC0C.c)
 *     sub_1800BD3C0 @ 0x1800BD3C0 (sub_1800BD3C0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_1801700F0 @ 0x1801700F0 (sub_1801700F0.c)
 *     sub_180170100 @ 0x180170100 (sub_180170100.c)
 * Callees:
 *     sub_18008BE40 @ 0x18008BE40 (sub_18008BE40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008BDE0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
  {
    v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL);
    if ( (char *)v3 == (char *)sub_18008BE40 )
      sub_18008BE40(a1, 1LL);
    else
      v3(a1, 1LL);
  }
  return v1;
}
