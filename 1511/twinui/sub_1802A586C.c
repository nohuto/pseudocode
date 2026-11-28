/*
 * XREFs of sub_1802A586C @ 0x1802A586C
 * Callers:
 *     sub_1802A660B @ 0x1802A660B (sub_1802A660B.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A586C(_BYTE *a1)
{
  __int64 result; // rax
  __int64 v2; // rdi

  if ( a1[8] )
  {
    a1[8] = 0;
    result = *(_QWORD *)a1;
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
    if ( v2 )
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 56LL))(*(_QWORD *)(*(_QWORD *)a1 + 48LL));
  }
  return result;
}
