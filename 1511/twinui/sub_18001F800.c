/*
 * XREFs of sub_18001F800 @ 0x18001F800
 * Callers:
 *     sub_18001F6DC @ 0x18001F6DC (sub_18001F6DC.c)
 *     sub_18001F730 @ 0x18001F730 (sub_18001F730.c)
 *     sub_18001F7B4 @ 0x18001F7B4 (sub_18001F7B4.c)
 *     sub_1800203A0 @ 0x1800203A0 (sub_1800203A0.c)
 * Callees:
 *     sub_18001F880 @ 0x18001F880 (sub_18001F880.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001F800(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v3 == (char *)sub_18001F880 )
        sub_18001F880(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
