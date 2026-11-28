/*
 * XREFs of sub_180309F88 @ 0x180309F88
 * Callers:
 *     sub_18031DEA4 @ 0x18031DEA4 (sub_18031DEA4.c)
 *     sub_18031FDE8 @ 0x18031FDE8 (sub_18031FDE8.c)
 *     sub_18033C32C @ 0x18033C32C (sub_18033C32C.c)
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_180399000 @ 0x180399000 (sub_180399000.c)
 *     sub_180399130 @ 0x180399130 (sub_180399130.c)
 *     sub_1803995C0 @ 0x1803995C0 (sub_1803995C0.c)
 *     sub_18039F8E0 @ 0x18039F8E0 (sub_18039F8E0.c)
 *     sub_18039FE80 @ 0x18039FE80 (sub_18039FE80.c)
 *     sub_1803A0160 @ 0x1803A0160 (sub_1803A0160.c)
 *     sub_1803A02D8 @ 0x1803A02D8 (sub_1803A02D8.c)
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 *     sub_1803A0A90 @ 0x1803A0A90 (sub_1803A0A90.c)
 *     sub_1803A3754 @ 0x1803A3754 (sub_1803A3754.c)
 *     sub_1803ACCA0 @ 0x1803ACCA0 (sub_1803ACCA0.c)
 *     sub_1803ACDA0 @ 0x1803ACDA0 (sub_1803ACDA0.c)
 *     sub_1803ACE60 @ 0x1803ACE60 (sub_1803ACE60.c)
 *     sub_1803AD0D0 @ 0x1803AD0D0 (sub_1803AD0D0.c)
 *     sub_1803AD120 @ 0x1803AD120 (sub_1803AD120.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180309F88(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a1 + 200LL))(a1, &qword_1806B80C0, &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
