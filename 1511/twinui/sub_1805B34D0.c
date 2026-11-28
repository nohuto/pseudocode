/*
 * XREFs of sub_1805B34D0 @ 0x1805B34D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 */

__int64 __fastcall sub_1805B34D0(__int64 a1, int a2)
{
  int v3; // esi
  char v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 56) + 64LL))(
    *(_QWORD *)(a1 + 56),
    1LL,
    0LL,
    &v5);
  v3 = 0;
  if ( (int)sub_1802EE0D8((__int64 *)(a1 + 176), (__int64)&v6) < 0 )
  {
    v3 = sub_1802EDD78((__int64 *)(a1 + 176), (__int64)&v6);
    if ( v3 >= 0 )
      v3 = sub_1805BAD80(a1 - 24, 1LL);
  }
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56), &v5);
  return (unsigned int)v3;
}
