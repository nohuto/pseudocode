/*
 * XREFs of sub_1802A37E0 @ 0x1802A37E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A37E0(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  char v4; // [rsp+30h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(a1 + 8) + 32LL))(
             *(_QWORD *)(a1 + 8),
             *a2,
             &v4);
  if ( (int)result >= 0 )
  {
    if ( v4 )
      return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  }
  return result;
}
