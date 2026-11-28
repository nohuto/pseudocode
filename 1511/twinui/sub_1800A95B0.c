/*
 * XREFs of sub_1800A95B0 @ 0x1800A95B0
 * Callers:
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011A17C @ 0x18011A17C (sub_18011A17C.c)
 *     sub_180160D70 @ 0x180160D70 (sub_180160D70.c)
 *     sub_180160D80 @ 0x180160D80 (sub_180160D80.c)
 *     sub_180160D90 @ 0x180160D90 (sub_180160D90.c)
 *     sub_180160DA0 @ 0x180160DA0 (sub_180160DA0.c)
 *     sub_180160DB0 @ 0x180160DB0 (sub_180160DB0.c)
 *     sub_180160DC0 @ 0x180160DC0 (sub_180160DC0.c)
 *     sub_180160DD0 @ 0x180160DD0 (sub_180160DD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800A95B0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // ebx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)a1 + 9);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 9, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( v2 )
    return v2;
  if ( a1 )
    (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 368))(a1, 1LL);
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
