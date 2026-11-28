/*
 * XREFs of sub_18011D220 @ 0x18011D220
 * Callers:
 *     sub_18011D138 @ 0x18011D138 (sub_18011D138.c)
 * Callees:
 *     sub_1800E0BC0 @ 0x1800E0BC0 (sub_1800E0BC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011D220(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v2)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 32LL);
      if ( v2 == sub_1800E0BC0 )
        sub_1800E0BC0((__int64)a1, 1);
      else
        v2((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
