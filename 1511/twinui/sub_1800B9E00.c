/*
 * XREFs of sub_1800B9E00 @ 0x1800B9E00
 * Callers:
 *     sub_18003E678 @ 0x18003E678 (sub_18003E678.c)
 *     sub_180044BA0 @ 0x180044BA0 (sub_180044BA0.c)
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800B84C0 @ 0x1800B84C0 (sub_1800B84C0.c)
 *     sub_1800B94C0 @ 0x1800B94C0 (sub_1800B94C0.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 * Callees:
 *     sub_18004EE70 @ 0x18004EE70 (sub_18004EE70.c)
 *     sub_1800B1670 @ 0x1800B1670 (sub_1800B1670.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B9E00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 32LL);
      if ( v3 == sub_1800B1670 )
      {
        sub_1800B1670((__int64)a1, 1);
      }
      else if ( v3 == sub_18004EE70 )
      {
        sub_18004EE70((__int64)a1, 1);
      }
      else
      {
        v3((__int64)a1, 1);
      }
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
