/*
 * XREFs of sub_18014117C @ 0x18014117C
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180037A0C @ 0x180037A0C (sub_180037A0C.c)
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 *     sub_18006129C @ 0x18006129C (sub_18006129C.c)
 *     sub_1801411C8 @ 0x1801411C8 (sub_1801411C8.c)
 * Callees:
 *     sub_180008210 @ 0x180008210 (sub_180008210.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18014117C(volatile signed __int32 **a1)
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
    if ( v3 == sub_180008210 )
      return sub_180008210(v1);
    else
      return v3(v1);
  }
  return result;
}
