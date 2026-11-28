/*
 * XREFs of sub_1803053B0 @ 0x1803053B0
 * Callers:
 *     sub_180163AC0 @ 0x180163AC0 (sub_180163AC0.c)
 *     sub_180163AD0 @ 0x180163AD0 (sub_180163AD0.c)
 *     sub_180163AE0 @ 0x180163AE0 (sub_180163AE0.c)
 *     sub_180163AF0 @ 0x180163AF0 (sub_180163AF0.c)
 *     sub_180163B00 @ 0x180163B00 (sub_180163B00.c)
 *     sub_180163B10 @ 0x180163B10 (sub_180163B10.c)
 *     sub_180163B20 @ 0x180163B20 (sub_180163B20.c)
 *     sub_180163B30 @ 0x180163B30 (sub_180163B30.c)
 *     sub_180163B40 @ 0x180163B40 (sub_180163B40.c)
 *     sub_180163B50 @ 0x180163B50 (sub_180163B50.c)
 *     sub_180163B60 @ 0x180163B60 (sub_180163B60.c)
 *     sub_180163B70 @ 0x180163B70 (sub_180163B70.c)
 *     sub_180163B80 @ 0x180163B80 (sub_180163B80.c)
 *     sub_180163B90 @ 0x180163B90 (sub_180163B90.c)
 *     sub_180163BA0 @ 0x180163BA0 (sub_180163BA0.c)
 *     sub_180163BB0 @ 0x180163BB0 (sub_180163BB0.c)
 *     sub_180163BC0 @ 0x180163BC0 (sub_180163BC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803053B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 37);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
