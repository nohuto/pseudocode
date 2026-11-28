/*
 * XREFs of sub_180457200 @ 0x180457200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180457200(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rsi
  __int64 result; // rax

  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, __int64))(*(_QWORD *)v6 + 24LL))(
               v6,
               a2,
               a3,
               a4,
               a5,
               a6);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
