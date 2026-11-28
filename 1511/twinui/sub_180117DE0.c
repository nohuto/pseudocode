/*
 * XREFs of sub_180117DE0 @ 0x180117DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180117E30 @ 0x180117E30 (sub_180117E30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180117DE0(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, __int64); // rdi
  __int64 result; // rax

  if ( a1 )
  {
    v1 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL);
    if ( v1 == sub_180117E30 )
      return sub_180117E30(a1, 1LL);
    else
      return v1(a1, 1LL);
  }
  return result;
}
