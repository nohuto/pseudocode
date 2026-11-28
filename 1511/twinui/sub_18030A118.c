/*
 * XREFs of sub_18030A118 @ 0x18030A118
 * Callers:
 *     sub_18030E980 @ 0x18030E980 (sub_18030E980.c)
 *     sub_180310FC0 @ 0x180310FC0 (sub_180310FC0.c)
 *     sub_1803124F0 @ 0x1803124F0 (sub_1803124F0.c)
 *     sub_180312940 @ 0x180312940 (sub_180312940.c)
 *     sub_180317D04 @ 0x180317D04 (sub_180317D04.c)
 *     sub_180318298 @ 0x180318298 (sub_180318298.c)
 *     sub_18031832C @ 0x18031832C (sub_18031832C.c)
 *     sub_1803193D0 @ 0x1803193D0 (sub_1803193D0.c)
 *     sub_18031A0BC @ 0x18031A0BC (sub_18031A0BC.c)
 *     sub_18031BEA8 @ 0x18031BEA8 (sub_18031BEA8.c)
 *     sub_18031DF88 @ 0x18031DF88 (sub_18031DF88.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 *     sub_18031FE78 @ 0x18031FE78 (sub_18031FE78.c)
 *     sub_180320380 @ 0x180320380 (sub_180320380.c)
 *     sub_180320CCC @ 0x180320CCC (sub_180320CCC.c)
 *     sub_180324900 @ 0x180324900 (sub_180324900.c)
 *     sub_180324D0C @ 0x180324D0C (sub_180324D0C.c)
 *     sub_180333B2C @ 0x180333B2C (sub_180333B2C.c)
 *     sub_180334310 @ 0x180334310 (sub_180334310.c)
 *     sub_180334984 @ 0x180334984 (sub_180334984.c)
 *     sub_18033EF98 @ 0x18033EF98 (sub_18033EF98.c)
 *     sub_180341F90 @ 0x180341F90 (sub_180341F90.c)
 *     sub_180343160 @ 0x180343160 (sub_180343160.c)
 *     sub_180343AAC @ 0x180343AAC (sub_180343AAC.c)
 *     sub_180344E10 @ 0x180344E10 (sub_180344E10.c)
 *     sub_180344EAC @ 0x180344EAC (sub_180344EAC.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 *     sub_180347738 @ 0x180347738 (sub_180347738.c)
 *     sub_180347E04 @ 0x180347E04 (sub_180347E04.c)
 *     sub_180347F68 @ 0x180347F68 (sub_180347F68.c)
 *     sub_18034BF30 @ 0x18034BF30 (sub_18034BF30.c)
 *     sub_180399BAC @ 0x180399BAC (sub_180399BAC.c)
 *     sub_180399CD4 @ 0x180399CD4 (sub_180399CD4.c)
 *     sub_180399D78 @ 0x180399D78 (sub_180399D78.c)
 *     sub_1803A0160 @ 0x1803A0160 (sub_1803A0160.c)
 *     sub_1803ACC10 @ 0x1803ACC10 (sub_1803ACC10.c)
 *     sub_1803ACCA0 @ 0x1803ACCA0 (sub_1803ACCA0.c)
 *     sub_1803ACD30 @ 0x1803ACD30 (sub_1803ACD30.c)
 *     sub_1803AD080 @ 0x1803AD080 (sub_1803AD080.c)
 *     sub_1803AD3D0 @ 0x1803AD3D0 (sub_1803AD3D0.c)
 *     sub_1803AD830 @ 0x1803AD830 (sub_1803AD830.c)
 *     sub_1805A370C @ 0x1805A370C (sub_1805A370C.c)
 *     sub_1805A39BC @ 0x1805A39BC (sub_1805A39BC.c)
 *     sub_1805A6130 @ 0x1805A6130 (sub_1805A6130.c)
 *     ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_6 @ 0x1805A62A0 (-HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ_6.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18030A118(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B8170, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
