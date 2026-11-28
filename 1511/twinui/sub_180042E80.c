/*
 * XREFs of sub_180042E80 @ 0x180042E80
 * Callers:
 *     sub_180042C5C @ 0x180042C5C (sub_180042C5C.c)
 *     sub_1801651A0 @ 0x1801651A0 (sub_1801651A0.c)
 *     sub_1801651B0 @ 0x1801651B0 (sub_1801651B0.c)
 *     sub_1801651C0 @ 0x1801651C0 (sub_1801651C0.c)
 * Callees:
 *     sub_180042F10 @ 0x180042F10 (sub_180042F10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180042E80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 15);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 144LL);
      if ( (char *)v3 == (char *)sub_180042F10 )
        sub_180042F10(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
