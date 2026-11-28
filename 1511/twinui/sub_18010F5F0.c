/*
 * XREFs of sub_18010F5F0 @ 0x18010F5F0
 * Callers:
 *     sub_180049204 @ 0x180049204 (sub_180049204.c)
 *     sub_18004A0CC @ 0x18004A0CC (sub_18004A0CC.c)
 *     sub_18010F2D0 @ 0x18010F2D0 (sub_18010F2D0.c)
 *     sub_18013C724 @ 0x18013C724 (sub_18013C724.c)
 *     sub_180170960 @ 0x180170960 (sub_180170960.c)
 *     sub_18059B2C8 @ 0x18059B2C8 (sub_18059B2C8.c)
 * Callees:
 *     sub_180013380 @ 0x180013380 (sub_180013380.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010F5F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 5);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 64LL);
      if ( v3 == sub_180013380 )
        sub_180013380((__int64)a1, 1);
      else
        v3((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
