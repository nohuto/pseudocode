/*
 * XREFs of sub_18011EBB0 @ 0x18011EBB0
 * Callers:
 *     sub_180037A0C @ 0x180037A0C (sub_180037A0C.c)
 *     sub_1800B9F10 @ 0x1800B9F10 (sub_1800B9F10.c)
 *     sub_1800FBF48 @ 0x1800FBF48 (sub_1800FBF48.c)
 *     sub_1800FC438 @ 0x1800FC438 (sub_1800FC438.c)
 *     sub_18011E94C @ 0x18011E94C (sub_18011E94C.c)
 * Callees:
 *     sub_18003A500 @ 0x18003A500 (sub_18003A500.c)
 *     sub_18012BF20 @ 0x18012BF20 (sub_18012BF20.c)
 *     sub_180130BB0 @ 0x180130BB0 (sub_180130BB0.c)
 *     sub_180130C30 @ 0x180130C30 (sub_180130C30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011EBB0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // esi
  __int64 (__fastcall *v2)(__int64, char); // rdi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v2 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 40LL);
      if ( (char *)v2 == (char *)sub_180130BB0 )
      {
        sub_180130BB0(a1, 1LL);
      }
      else if ( (char *)v2 == (char *)sub_18012BF20 )
      {
        sub_18012BF20(a1, 1LL);
      }
      else if ( (char *)v2 == (char *)sub_180130C30 )
      {
        sub_180130C30(a1, 1LL);
      }
      else if ( v2 == sub_18003A500 )
      {
        sub_18003A500((__int64)a1, 1);
      }
      else
      {
        v2((__int64)a1, 1);
      }
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
