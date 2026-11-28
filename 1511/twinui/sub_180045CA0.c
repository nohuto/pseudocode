/*
 * XREFs of sub_180045CA0 @ 0x180045CA0
 * Callers:
 *     sub_180013F58 @ 0x180013F58 (sub_180013F58.c)
 *     sub_1800142B0 @ 0x1800142B0 (sub_1800142B0.c)
 *     sub_180014BD8 @ 0x180014BD8 (sub_180014BD8.c)
 *     sub_180045C44 @ 0x180045C44 (sub_180045C44.c)
 *     sub_180599B80 @ 0x180599B80 (sub_180599B80.c)
 * Callees:
 *     sub_180045CF0 @ 0x180045CF0 (sub_180045CF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180045CA0(__int64 *a1)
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
    if ( v3 == sub_180045CF0 )
      return sub_180045CF0(v1);
    else
      return v3(v1);
  }
  return result;
}
