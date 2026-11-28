/*
 * XREFs of sub_18045D9D4 @ 0x18045D9D4
 * Callers:
 *     sub_180455AC0 @ 0x180455AC0 (sub_180455AC0.c)
 *     sub_180459770 @ 0x180459770 (sub_180459770.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18045D9D4(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  char v3; // di
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 864);
  v3 = 0;
  if ( v2 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v2 + 56LL))(
             v2,
             a2,
             0x10000000LL,
             &v5) == 0;
  v2 = *(_QWORD *)(a1 + 648);
  if ( v2 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v2 + 56LL))(
             v2,
             a2,
             0x10000000LL,
             &v5) == 0;
  return v3;
}
