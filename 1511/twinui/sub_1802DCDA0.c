/*
 * XREFs of sub_1802DCDA0 @ 0x1802DCDA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DCDA0(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a2 + 8) = -1;
  *(_QWORD *)a2 = 0LL;
  v4 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 184) + 360LL))(*(_QWORD *)(a1 + 184));
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 232) + 536LL))(
             *(_QWORD *)(a1 + 232),
             v4,
             &v6);
  if ( (int)result >= 0 )
    *(_DWORD *)(a2 + 8) = v6;
  return result;
}
