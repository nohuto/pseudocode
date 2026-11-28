/*
 * XREFs of sub_1802E87DC @ 0x1802E87DC
 * Callers:
 *     sub_1802E8048 @ 0x1802E8048 (sub_1802E8048.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 */

HLOCAL __fastcall sub_1802E87DC(__int64 a1, int a2, __int64 a3)
{
  const WCHAR *v3; // rbp
  const WCHAR *v6; // rdi
  void *v8[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v9; // [rsp+78h] [rbp+10h] BYREF
  const WCHAR *v10; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0LL;
  memset(v8, 0, 24);
  if ( a2 == 3 )
  {
    if ( !sub_1800C6650((HMODULE)&_ImageBase, 0xFEAu, a3, &v10, &v9) || (int)sub_180264E88(v8, (__int64)v10, v9) < 0 )
      return sub_180049F70((__int64)v8);
    v3 = (const WCHAR *)v8[0];
  }
  (*(void (__fastcall **)(_QWORD, bool))(**(_QWORD **)(a1 + 48) + 400LL))(*(_QWORD *)(a1 + 48), a2 != 1);
  v6 = &pszDefault;
  if ( v3 )
    v6 = v3;
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 48) + 376LL))(*(_QWORD *)(a1 + 48), v6);
  return sub_180049F70((__int64)v8);
}
