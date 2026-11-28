/*
 * XREFs of sub_18002AB60 @ 0x18002AB60
 * Callers:
 *     sub_18002A880 @ 0x18002A880 (sub_18002A880.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 *     sub_1801671A0 @ 0x1801671A0 (sub_1801671A0.c)
 *     sub_1801671B0 @ 0x1801671B0 (sub_1801671B0.c)
 * Callees:
 *     sub_18002CD90 @ 0x18002CD90 (sub_18002CD90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002AB60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 47);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 160LL);
      if ( (char *)v3 == (char *)sub_18002CD90 )
        sub_18002CD90(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
