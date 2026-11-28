/*
 * XREFs of sub_180053EC0 @ 0x180053EC0
 * Callers:
 *     sub_18004879C @ 0x18004879C (sub_18004879C.c)
 *     sub_180054430 @ 0x180054430 (sub_180054430.c)
 *     sub_180054600 @ 0x180054600 (sub_180054600.c)
 *     sub_18015B740 @ 0x18015B740 (sub_18015B740.c)
 *     sub_18015B750 @ 0x18015B750 (sub_18015B750.c)
 *     sub_18015B760 @ 0x18015B760 (sub_18015B760.c)
 *     sub_18015B770 @ 0x18015B770 (sub_18015B770.c)
 *     sub_18015B780 @ 0x18015B780 (sub_18015B780.c)
 *     sub_18015B790 @ 0x18015B790 (sub_18015B790.c)
 *     sub_18015B7A0 @ 0x18015B7A0 (sub_18015B7A0.c)
 *     sub_1801E2518 @ 0x1801E2518 (sub_1801E2518.c)
 * Callees:
 *     sub_180053F44 @ 0x180053F44 (sub_180053F44.c)
 *     sub_180054BF0 @ 0x180054BF0 (sub_180054BF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180053EC0(__int64 a1)
{
  unsigned int v2; // esi
  void (__fastcall *v4)(__int64, __int64); // rdi

  v2 = sub_180053F44();
  if ( !v2 )
  {
    if ( a1 )
    {
      v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL);
      if ( (char *)v4 == (char *)sub_180054BF0 )
        sub_180054BF0(a1, 1LL);
      else
        v4(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
