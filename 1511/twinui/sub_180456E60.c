/*
 * XREFs of sub_180456E60 @ 0x180456E60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_180456E60(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rsi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, a2, a3);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
