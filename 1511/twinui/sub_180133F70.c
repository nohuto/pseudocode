/*
 * XREFs of sub_180133F70 @ 0x180133F70
 * Callers:
 *     sub_180133B3C @ 0x180133B3C (sub_180133B3C.c)
 *     sub_180133BD4 @ 0x180133BD4 (sub_180133BD4.c)
 *     sub_180133C60 @ 0x180133C60 (sub_180133C60.c)
 * Callees:
 *     sub_180133FC0 @ 0x180133FC0 (sub_180133FC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180133F70(__int64 *a1)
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
    if ( v3 == sub_180133FC0 )
      return sub_180133FC0(v1);
    else
      return v3(v1);
  }
  return result;
}
