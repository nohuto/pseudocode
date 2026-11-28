/*
 * XREFs of sub_1800410B8 @ 0x1800410B8
 * Callers:
 *     sub_18001A944 @ 0x18001A944 (sub_18001A944.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_1802891E8 @ 0x1802891E8 (sub_1802891E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1800410B8(__int64 a1)
{
  bool v2; // di
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v4 = 0LL;
  sub_180008184(&v4);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 336LL))(a1, &v4) >= 0 )
    v2 = (unsigned int)sub_1800C113C(a1, v4) == 0;
  sub_180008184(&v4);
  return v2;
}
