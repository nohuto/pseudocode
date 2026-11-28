/*
 * XREFs of sub_180538FE0 @ 0x180538FE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180538FE0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147746305LL;
  if ( *(_QWORD *)(a1 + 56) )
    return (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, _QWORD *))(a1 + 56))(
             *(_QWORD *)(a1 + 56),
             &dword_1805EEBB0,
             a2);
  return result;
}
