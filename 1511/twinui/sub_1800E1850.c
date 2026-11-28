/*
 * XREFs of sub_1800E1850 @ 0x1800E1850
 * Callers:
 *     sub_1800E2360 @ 0x1800E2360 (sub_1800E2360.c)
 *     sub_180127124 @ 0x180127124 (sub_180127124.c)
 *     sub_18016DF70 @ 0x18016DF70 (sub_18016DF70.c)
 *     sub_18016DF80 @ 0x18016DF80 (sub_18016DF80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E1850(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // ebx
  __int64 (__fastcall *v4)(__int64, char); // rdi
  __int64 v5; // r14

  v2 = _InterlockedDecrement(a1 + 11);
  if ( v2 )
    return v2;
  if ( a1 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 72LL);
    if ( v4 == sub_1800E11B0 )
    {
      *((_DWORD *)a1 + 11) = -1073741823;
      v5 = *((_QWORD *)a1 + 2);
      if ( v5 )
      {
        *((_QWORD *)a1 + 2) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      operator delete((void *)a1);
    }
    else
    {
      v4((__int64)a1, 1);
    }
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
