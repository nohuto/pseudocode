/*
 * XREFs of sub_1800FDB40 @ 0x1800FDB40
 * Callers:
 *     sub_180035448 @ 0x180035448 (sub_180035448.c)
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800FDAEC @ 0x1800FDAEC (sub_1800FDAEC.c)
 * Callees:
 *     sub_1800FDC80 @ 0x1800FDC80 (sub_1800FDC80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FDB40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 51);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 656LL);
      if ( (char *)v3 == (char *)sub_1800FDC80 )
        sub_1800FDC80(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
