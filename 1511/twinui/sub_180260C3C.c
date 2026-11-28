/*
 * XREFs of sub_180260C3C @ 0x180260C3C
 * Callers:
 *     sub_180260BB8 @ 0x180260BB8 (sub_180260BB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802621F8 @ 0x1802621F8 (sub_1802621F8.c)
 */

__int64 __fastcall sub_180260C3C(__int64 *a1, __int64 a2)
{
  int v4; // eax
  char v5; // bp
  __int64 v6; // rax
  int v7; // edi
  int v8; // eax
  char v10; // [rsp+50h] [rbp+8h] BYREF
  char v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 56))(a1, &v11);
  v5 = 1;
  v10 = 1;
  while ( 1 )
  {
    v7 = v4;
    if ( v4 < 0 || !v11 || !v5 )
      break;
    v6 = *a1;
    v12 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 48))(a1, &v12);
    if ( v7 >= 0 )
    {
      v8 = sub_1802621F8(a2, v12, &v10);
      v5 = v10;
      v7 = v8;
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v12 = 0LL;
    }
    if ( v7 < 0 )
      break;
    v4 = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 64))(a1, &v11);
  }
  return (unsigned int)v7;
}
