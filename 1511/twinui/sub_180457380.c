/*
 * XREFs of sub_180457380 @ 0x180457380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180457380(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 )
    {
      *(_DWORD *)(a1 + 24) = 2;
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 8LL))(v3, a2);
      *(_DWORD *)(a1 + 24) = 0;
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
