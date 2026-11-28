/*
 * XREFs of sub_180115B30 @ 0x180115B30
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180042428 @ 0x180042428 (sub_180042428.c)
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 *     sub_18006129C @ 0x18006129C (sub_18006129C.c)
 *     sub_1800638A4 @ 0x1800638A4 (sub_1800638A4.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 *     sub_1800884E0 @ 0x1800884E0 (sub_1800884E0.c)
 *     sub_18008FBC4 @ 0x18008FBC4 (sub_18008FBC4.c)
 *     sub_18008FF2C @ 0x18008FF2C (sub_18008FF2C.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_1801154E8 @ 0x1801154E8 (sub_1801154E8.c)
 *     sub_1801157C0 @ 0x1801157C0 (sub_1801157C0.c)
 *     sub_180115CA0 @ 0x180115CA0 (sub_180115CA0.c)
 *     sub_180115CF0 @ 0x180115CF0 (sub_180115CF0.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 *     sub_1803F2698 @ 0x1803F2698 (sub_1803F2698.c)
 *     sub_1803F26C0 @ 0x1803F26C0 (sub_1803F26C0.c)
 *     sub_1803F26F0 @ 0x1803F26F0 (sub_1803F26F0.c)
 *     sub_1803F2720 @ 0x1803F2720 (sub_1803F2720.c)
 *     sub_1803F28F0 @ 0x1803F28F0 (sub_1803F28F0.c)
 *     sub_1803F29A0 @ 0x1803F29A0 (sub_1803F29A0.c)
 *     sub_1803F2CD0 @ 0x1803F2CD0 (sub_1803F2CD0.c)
 * Callees:
 *     sub_180115C00 @ 0x180115C00 (sub_180115C00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180115B30(__int64 *a1)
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
    if ( v3 == sub_180115C00 )
      return sub_180115C00(v1);
    else
      return v3(v1);
  }
  return result;
}
