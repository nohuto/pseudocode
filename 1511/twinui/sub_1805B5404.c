/*
 * XREFs of sub_1805B5404 @ 0x1805B5404
 * Callers:
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 */

__int64 __fastcall sub_1805B5404(__int64 *a1, int a2)
{
  __int64 result; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  result = sub_1802EDD78(a1 + 4, (__int64)&v4);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 856LL))(*a1);
    *((_BYTE *)a1 + 40) = 1;
  }
  return result;
}
