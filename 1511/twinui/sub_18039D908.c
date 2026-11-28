/*
 * XREFs of sub_18039D908 @ 0x18039D908
 * Callers:
 *     sub_18039CF00 @ 0x18039CF00 (sub_18039CF00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18039D908(__int64 a1, __int64 a2, int a3, int a4)
{
  char v6; // di
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a1;
  v6 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 144LL))(a2, &v9) >= 0
    && v9 != a4
    && v9 != -1
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 128LL))(a2, &v8) >= 0 )
  {
    return (_DWORD)v8 != 1;
  }
  return v6;
}
