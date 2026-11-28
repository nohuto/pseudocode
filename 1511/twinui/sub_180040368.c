/*
 * XREFs of sub_180040368 @ 0x180040368
 * Callers:
 *     sub_18003FC4C @ 0x18003FC4C (sub_18003FC4C.c)
 *     sub_18003FCE4 @ 0x18003FCE4 (sub_18003FCE4.c)
 *     sub_18003FE30 @ 0x18003FE30 (sub_18003FE30.c)
 *     sub_18003FECC @ 0x18003FECC (sub_18003FECC.c)
 * Callees:
 *     sub_1800403B0 @ 0x1800403B0 (sub_1800403B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180040368(__int64 *a1)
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
    if ( v3 == sub_1800403B0 )
      return sub_1800403B0(v1);
    else
      return v3(v1);
  }
  return result;
}
