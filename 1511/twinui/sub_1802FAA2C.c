/*
 * XREFs of sub_1802FAA2C @ 0x1802FAA2C
 * Callers:
 *     sub_1802FA318 @ 0x1802FA318 (sub_1802FA318.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FAA2C(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 72);
  pv = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v2 = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v1 + 56LL))(v1, &pv) >= 0 )
    v2 = v5;
  if ( pv )
    CoTaskMemFree(pv);
  return v2;
}
