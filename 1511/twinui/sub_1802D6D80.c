/*
 * XREFs of sub_1802D6D80 @ 0x1802D6D80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D6D80(__int64 a1, unsigned int a2, unsigned int a3, _DWORD *a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v6; // rdi

  *a4 = 0;
  result = 2147500037LL;
  *a5 = 0;
  v6 = *(_QWORD *)(a1 + 216);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD *, _DWORD *))(*(_QWORD *)v6 + 512LL))(
             v6,
             a2,
             a3,
             3LL,
             a4,
             a5);
  return result;
}
