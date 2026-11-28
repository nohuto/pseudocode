/*
 * XREFs of sub_18020F930 @ 0x18020F930
 * Callers:
 *     sub_1801621D0 @ 0x1801621D0 (sub_1801621D0.c)
 *     sub_180168890 @ 0x180168890 (sub_180168890.c)
 *     sub_1801688B0 @ 0x1801688B0 (sub_1801688B0.c)
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 *     sub_18020FCA0 @ 0x18020FCA0 (sub_18020FCA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020F930(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 7);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 7, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 144))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
