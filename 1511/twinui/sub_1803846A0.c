/*
 * XREFs of sub_1803846A0 @ 0x1803846A0
 * Callers:
 *     sub_18038080C @ 0x18038080C (sub_18038080C.c)
 *     sub_1803824A0 @ 0x1803824A0 (sub_1803824A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803846A0(__int64 a1, char a2)
{
  char v4; // di
  char v5; // cl
  char v6; // al
  char v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v8) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 80LL))(a1, &v9) >= 0 )
  {
    if ( (a2 & 2) == 0 || (v5 = 1, (v9 & 1) != 0) )
      v5 = 0;
    if ( (a2 & 1) == 0 || (v6 = 1, (v9 & 0x100) != 0) )
      v6 = 0;
    if ( v5 || v6 )
      return 1;
  }
  return v4;
}
