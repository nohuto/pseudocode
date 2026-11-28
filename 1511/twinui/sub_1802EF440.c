/*
 * XREFs of sub_1802EF440 @ 0x1802EF440
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 */

__int64 __fastcall sub_1802EF440(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 64LL))(v2, a2);
  if ( !*(_BYTE *)(a1 + 201) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 136LL))(*(_QWORD *)(a1 + 40), a2);
  return sub_1802EDD78((__int64 *)(a1 + 192), (__int64)&v6);
}
