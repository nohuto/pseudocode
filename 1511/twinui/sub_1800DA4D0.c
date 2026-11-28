/*
 * XREFs of sub_1800DA4D0 @ 0x1800DA4D0
 * Callers:
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 *     sub_180041124 @ 0x180041124 (sub_180041124.c)
 *     sub_180048F14 @ 0x180048F14 (sub_180048F14.c)
 *     sub_18004B110 @ 0x18004B110 (sub_18004B110.c)
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 *     sub_1800C22A4 @ 0x1800C22A4 (sub_1800C22A4.c)
 *     sub_1800C2650 @ 0x1800C2650 (sub_1800C2650.c)
 *     sub_1800C26C0 @ 0x1800C26C0 (sub_1800C26C0.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_18015B530 @ 0x18015B530 (sub_18015B530.c)
 *     sub_1801E21B4 @ 0x1801E21B4 (sub_1801E21B4.c)
 *     sub_1801F1D50 @ 0x1801F1D50 (sub_1801F1D50.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 *     sub_1804E3540 @ 0x1804E3540 (sub_1804E3540.c)
 *     sub_1804E8168 @ 0x1804E8168 (sub_1804E8168.c)
 * Callees:
 *     sub_1800DC520 @ 0x1800DC520 (sub_1800DC520.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DA4D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v2)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 152LL);
      if ( (char *)v2 == (char *)sub_1800DC520 )
        sub_1800DC520(a1, 1LL);
      else
        v2(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
