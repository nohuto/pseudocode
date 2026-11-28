/*
 * XREFs of sub_18037DA14 @ 0x18037DA14
 * Callers:
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037D028 @ 0x18037D028 (sub_18037D028.c)
 *     sub_18037DDFC @ 0x18037DDFC (sub_18037DDFC.c)
 *     sub_18037E668 @ 0x18037E668 (sub_18037E668.c)
 *     sub_18037E8D0 @ 0x18037E8D0 (sub_18037E8D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18037DA14(__int64 a1)
{
  char v2; // di
  char v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 64LL))(a1, &v4) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 160LL))(a1, &v5) >= 0
    && v5 == 3 )
  {
    return v4 == 0;
  }
  return v2;
}
