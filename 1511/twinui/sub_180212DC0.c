/*
 * XREFs of sub_180212DC0 @ 0x180212DC0
 * Callers:
 *     sub_1802128FC @ 0x1802128FC (sub_1802128FC.c)
 *     sub_180212ED0 @ 0x180212ED0 (sub_180212ED0.c)
 *     sub_1802147E4 @ 0x1802147E4 (sub_1802147E4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180212DC0(__int64 a1)
{
  int v1; // eax
  char v2; // cl
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)a1 + 40LL))(a1, 38207501LL, 0LL, v5);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = v5[0] - 0x4BD9CEA84ED3A719LL;
    if ( v5[0] == 0x4BD9CEA84ED3A719LL )
      v3 = v5[1] + 0x3D506806AD1DF26FLL;
    if ( !v3 )
      return 1;
  }
  return v2;
}
