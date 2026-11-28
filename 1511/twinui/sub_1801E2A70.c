/*
 * XREFs of sub_1801E2A70 @ 0x1801E2A70
 * Callers:
 *     sub_180175A8C @ 0x180175A8C (sub_180175A8C.c)
 * Callees:
 *     sub_1800105C0 @ 0x1800105C0 (sub_1800105C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E2A70(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(volatile signed __int32 *); // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)(v1 + 16) + 16LL);
    if ( v2 == sub_1800105C0 )
      return sub_1800105C0((volatile signed __int32 *)(v1 + 16));
    else
      return v2((volatile signed __int32 *)(v1 + 16));
  }
  return result;
}
