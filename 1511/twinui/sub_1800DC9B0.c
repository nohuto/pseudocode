/*
 * XREFs of sub_1800DC9B0 @ 0x1800DC9B0
 * Callers:
 *     sub_180010E44 @ 0x180010E44 (sub_180010E44.c)
 *     sub_18004121C @ 0x18004121C (sub_18004121C.c)
 *     sub_1800C1FC8 @ 0x1800C1FC8 (sub_1800C1FC8.c)
 *     sub_1800DA3D0 @ 0x1800DA3D0 (sub_1800DA3D0.c)
 *     sub_1800DB768 @ 0x1800DB768 (sub_1800DB768.c)
 *     sub_1800DC1D0 @ 0x1800DC1D0 (sub_1800DC1D0.c)
 *     sub_1800DC520 @ 0x1800DC520 (sub_1800DC520.c)
 *     sub_1800DDBF4 @ 0x1800DDBF4 (sub_1800DDBF4.c)
 *     sub_180140770 @ 0x180140770 (sub_180140770.c)
 *     sub_18015E070 @ 0x18015E070 (sub_18015E070.c)
 *     sub_1801E308C @ 0x1801E308C (sub_1801E308C.c)
 *     sub_180233618 @ 0x180233618 (sub_180233618.c)
 * Callees:
 *     sub_1800DCA30 @ 0x1800DCA30 (sub_1800DCA30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DC9B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 104LL);
      if ( (char *)v3 == (char *)sub_1800DCA30 )
        sub_1800DCA30(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
