/*
 * XREFs of sub_18012E088 @ 0x18012E088
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 *     sub_18006129C @ 0x18006129C (sub_18006129C.c)
 *     sub_18008FBC4 @ 0x18008FBC4 (sub_18008FBC4.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_18012DF50 @ 0x18012DF50 (sub_18012DF50.c)
 *     sub_18012DFEC @ 0x18012DFEC (sub_18012DFEC.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 * Callees:
 *     sub_18012E0D0 @ 0x18012E0D0 (sub_18012E0D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012E088(__int64 *a1)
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
    if ( v3 == sub_18012E0D0 )
      return sub_18012E0D0(v1);
    else
      return v3(v1);
  }
  return result;
}
