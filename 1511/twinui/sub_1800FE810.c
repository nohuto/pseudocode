/*
 * XREFs of sub_1800FE810 @ 0x1800FE810
 * Callers:
 *     sub_1800307D0 @ 0x1800307D0 (sub_1800307D0.c)
 *     sub_1800309B0 @ 0x1800309B0 (sub_1800309B0.c)
 *     sub_180046774 @ 0x180046774 (sub_180046774.c)
 *     sub_180076430 @ 0x180076430 (sub_180076430.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E95D0 @ 0x1800E95D0 (sub_1800E95D0.c)
 *     sub_1800E9D80 @ 0x1800E9D80 (sub_1800E9D80.c)
 *     sub_1800FE190 @ 0x1800FE190 (sub_1800FE190.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FE810(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  __int64 (__fastcall *v3)(); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( v1 )
    return v1;
  if ( a1 )
  {
    v3 = *(__int64 (__fastcall **)())(*(_QWORD *)a1 + 56LL);
    if ( v3 == sub_180130810 )
    {
      *((_DWORD *)a1 + 3) = -1073741823;
      operator delete((void *)a1);
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, __int64))v3)(a1, 1LL);
    }
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
