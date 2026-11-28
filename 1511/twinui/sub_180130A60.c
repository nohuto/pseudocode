/*
 * XREFs of sub_180130A60 @ 0x180130A60
 * Callers:
 *     sub_1801309C8 @ 0x1801309C8 (sub_1801309C8.c)
 *     sub_180130A14 @ 0x180130A14 (sub_180130A14.c)
 * Callees:
 *     sub_1800C14C0 @ 0x1800C14C0 (sub_1800C14C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180130A60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 32LL);
      if ( v3 == sub_1800C14C0 )
        sub_1800C14C0((__int64)a1, 1);
      else
        v3((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
