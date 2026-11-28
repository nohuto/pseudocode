/*
 * XREFs of sub_180115860 @ 0x180115860
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_18000672C @ 0x18000672C (sub_18000672C.c)
 *     sub_180028B98 @ 0x180028B98 (sub_180028B98.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_180115434 @ 0x180115434 (sub_180115434.c)
 *     sub_1803E8FCC @ 0x1803E8FCC (sub_1803E8FCC.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 * Callees:
 *     sub_18004B960 @ 0x18004B960 (sub_18004B960.c)
 *     sub_18004BB90 @ 0x18004BB90 (sub_18004BB90.c)
 *     sub_180115AB0 @ 0x180115AB0 (sub_180115AB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180115860(volatile signed __int32 **a1)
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
    if ( (char *)v3 == (char *)sub_180115AB0 )
    {
      return sub_180115AB0(v1);
    }
    else if ( v3 == sub_18004BB90 )
    {
      return sub_18004BB90(v1);
    }
    else if ( v3 == sub_18004B960 )
    {
      return sub_18004B960(v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
