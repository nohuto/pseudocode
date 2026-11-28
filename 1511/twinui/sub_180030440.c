/*
 * XREFs of sub_180030440 @ 0x180030440
 * Callers:
 *     sub_18006A740 @ 0x18006A740 (sub_18006A740.c)
 * Callees:
 *     sub_180030160 @ 0x180030160 (sub_180030160.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F7D08 @ 0x1803F7D08 (sub_1803F7D08.c)
 */

char __fastcall sub_180030440(__int64 a1, int a2, int a3)
{
  char result; // al
  char (__fastcall *v4)(__int64); // rdi

  result = 0;
  if ( a2 == 13 || a2 == 32 )
  {
    v4 = *(char (__fastcall **)(__int64))(*(_QWORD *)a1 + 312LL);
    if ( v4 == sub_180030160 )
      return sub_180030160(a1);
    else
      return v4(a1);
  }
  else if ( (a2 == 87 || a2 == 115) && a3 == 2 )
  {
    sub_1803F7D08();
    return 1;
  }
  return result;
}
