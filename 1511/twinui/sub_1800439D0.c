/*
 * XREFs of sub_1800439D0 @ 0x1800439D0
 * Callers:
 *     sub_18004390C @ 0x18004390C (sub_18004390C.c)
 * Callees:
 *     sub_18000A490 @ 0x18000A490 (sub_18000A490.c)
 *     sub_18000AFA0 @ 0x18000AFA0 (sub_18000AFA0.c)
 *     sub_18000B090 @ 0x18000B090 (sub_18000B090.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800439D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(_DWORD *); // rdi

  v3 = *(__int64 (__fastcall **)(_DWORD *))(a1 + 24);
  if ( v3 == sub_18000B090 )
    return sub_18000B090((_DWORD *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32)));
  if ( (char *)v3 == (char *)sub_18000AFA0 )
    return sub_18000AFA0(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  if ( (char *)v3 == (char *)sub_18000A490 )
    return sub_18000A490(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  return ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v3)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
}
