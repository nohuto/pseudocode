/*
 * XREFs of sub_1800F94E0 @ 0x1800F94E0
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_1800B57C0 @ 0x1800B57C0 (sub_1800B57C0.c)
 *     sub_1800CA3E4 @ 0x1800CA3E4 (sub_1800CA3E4.c)
 *     sub_1800D5FD0 @ 0x1800D5FD0 (sub_1800D5FD0.c)
 *     sub_1800F9540 @ 0x1800F9540 (sub_1800F9540.c)
 *     sub_1800FBAD8 @ 0x1800FBAD8 (sub_1800FBAD8.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_1803E6634 @ 0x1803E6634 (sub_1803E6634.c)
 * Callees:
 *     sub_1800211F0 @ 0x1800211F0 (sub_1800211F0.c)
 *     sub_1800FA170 @ 0x1800FA170 (sub_1800FA170.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F94E0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v3 == (char *)sub_1800FA170 )
    {
      return sub_1800FA170(v1);
    }
    else if ( v3 == sub_1800211F0 )
    {
      return sub_1800211F0(v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
