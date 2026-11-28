/*
 * XREFs of sub_1801326A4 @ 0x1801326A4
 * Callers:
 *     sub_1800A199C @ 0x1800A199C (sub_1800A199C.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_180132704 @ 0x180132704 (sub_180132704.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801326A4(__int64 a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rdi

  sub_180132704();
  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v5 == sub_18011ABA0 )
      sub_18011ABA0(v4);
    else
      v5(v4);
  }
  return a1;
}
