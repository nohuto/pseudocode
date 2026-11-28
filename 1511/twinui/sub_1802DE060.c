/*
 * XREFs of sub_1802DE060 @ 0x1802DE060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DF298 @ 0x1802DF298 (sub_1802DF298.c)
 */

__int64 __fastcall sub_1802DE060(__int64 a1, __int64 *a2, char a3, char a4)
{
  __int64 v4; // rdx
  __int64 result; // rax
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF

  v4 = *a2;
  if ( !v4 )
    return 2147500033LL;
  result = sub_1802DF298(a1 - 24, v4, &v9);
  if ( (int)result >= 0 )
  {
    if ( (a3 & 1) != 0 )
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 288LL))(
                 *(_QWORD *)(a1 + 184),
                 v9,
                 2 - (unsigned int)((a4 & 1) != 0));
    if ( (int)result >= 0 && (a3 & 2) != 0 && (a4 & 2) != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 280LL))(
               *(_QWORD *)(a1 + 184),
               v9,
               0LL);
  }
  return result;
}
