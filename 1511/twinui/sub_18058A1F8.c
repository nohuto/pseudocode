/*
 * XREFs of sub_18058A1F8 @ 0x18058A1F8
 * Callers:
 *     sub_18038EF8C @ 0x18038EF8C (sub_18038EF8C.c)
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18058A1F8(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v3; // cl
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, int *))(*(_QWORD *)a1 + 40LL))(
         a1,
         0LL,
         a2,
         4294967293LL,
         &v5);
  v3 = 0;
  if ( v2 >= 0 )
    return v5 != 0;
  return v3;
}
