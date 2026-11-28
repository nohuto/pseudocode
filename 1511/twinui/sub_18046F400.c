/*
 * XREFs of sub_18046F400 @ 0x18046F400
 * Callers:
 *     sub_18046D8A8 @ 0x18046D8A8 (sub_18046D8A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18046F400(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v3; // cl
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, 541130752LL, &v5);
  v3 = 0;
  if ( v2 >= 0 && (v5 & 0x20000000) != 0 && (v5 & 0x400000) == 0 )
    return (v5 & 0x10000) == 0;
  return v3;
}
