/*
 * XREFs of sub_1800F9590 @ 0x1800F9590
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_1800299A0 @ 0x1800299A0 (sub_1800299A0.c)
 *     sub_180037A0C @ 0x180037A0C (sub_180037A0C.c)
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 *     sub_18006129C @ 0x18006129C (sub_18006129C.c)
 *     sub_18008FBC4 @ 0x18008FBC4 (sub_18008FBC4.c)
 *     sub_1800BBCB0 @ 0x1800BBCB0 (sub_1800BBCB0.c)
 *     sub_1800FBAD8 @ 0x1800FBAD8 (sub_1800FBAD8.c)
 *     sub_1800FBBE8 @ 0x1800FBBE8 (sub_1800FBBE8.c)
 *     sub_1800FBC94 @ 0x1800FBC94 (sub_1800FBC94.c)
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 * Callees:
 *     sub_1800F9960 @ 0x1800F9960 (sub_1800F9960.c)
 *     sub_1800FA450 @ 0x1800FA450 (sub_1800FA450.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F9590(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800F9960 )
    {
      return sub_1800F9960(v1);
    }
    else if ( v3 == sub_1800FA450 )
    {
      return sub_1800FA450(v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
