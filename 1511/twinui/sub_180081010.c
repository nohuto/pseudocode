/*
 * XREFs of sub_180081010 @ 0x180081010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180115C00 @ 0x180115C00 (sub_180115C00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180081010(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64); // rdi

  if ( *(_QWORD *)(a1 + 304) != a2 )
  {
    if ( a2 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *(_QWORD *)(a1 + 304);
    *(_QWORD *)(a1 + 304) = a2;
    if ( v5 )
    {
      v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
      if ( v6 == sub_180115C00 )
        return sub_180115C00(v5);
      else
        return v6(v5);
    }
  }
  return result;
}
