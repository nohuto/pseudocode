/*
 * XREFs of sub_1804197C0 @ 0x1804197C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804197C0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 )
    return 2147483662LL;
  *a2 = 0LL;
  v4 = *(_QWORD *)(v2 + 32);
  v6 = 0;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 56LL))(v4, &v6);
  if ( (int)result >= 0 )
  {
    if ( v6 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(v2 + 32) + 48LL))(
               *(_QWORD *)(v2 + 32),
               0LL,
               a2);
  }
  return result;
}
