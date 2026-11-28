/*
 * XREFs of sub_18045F900 @ 0x18045F900
 * Callers:
 *     sub_18045FF24 @ 0x18045FF24 (sub_18045FF24.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18045F900(_QWORD *a1)
{
  __int64 v1; // r14
  char v3; // si
  __int64 v4; // r14
  __int64 v5; // rdi
  char v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF
  char v9; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1[98];
  v7 = 0;
  v3 = 1;
  v8 = 0;
  v9 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 40LL))(v1, &v7) >= 0 && v7 )
    return 0;
  v4 = a1[92];
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(_QWORD, char *))(*(_QWORD *)v4 + 128LL))(a1[92], &v8) >= 0 && v8 )
      return 0;
  }
  v5 = a1[51];
  if ( v5 )
  {
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 88LL))(v5, &v9) >= 0 && v9 )
      return 0;
  }
  return v3;
}
