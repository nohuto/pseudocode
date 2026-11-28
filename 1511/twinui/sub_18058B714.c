/*
 * XREFs of sub_18058B714 @ 0x18058B714
 * Callers:
 *     sub_18038EF8C @ 0x18038EF8C (sub_18038EF8C.c)
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 *     sub_18058ACC8 @ 0x18058ACC8 (sub_18058ACC8.c)
 *     sub_18058B868 @ 0x18058B868 (sub_18058B868.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_18058AA34 @ 0x18058AA34 (sub_18058AA34.c)
 */

char __fastcall sub_18058B714(__int64 a1, const WCHAR *a2)
{
  LPVOID v4; // rdi
  char v5; // bp
  int v7; // [rsp+50h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  sub_18058AA34(a2, 0LL, (LARGE_INTEGER *)&pv);
  v4 = pv;
  v5 = 0;
  if ( !pv )
    v4 = (LPVOID)a2;
  if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID, __int64, int *))(*(_QWORD *)a1 + 40LL))(a1, 0LL, v4, 2LL, &v7) >= 0
    && v7 )
  {
    v5 = 1;
  }
  CoTaskMemFree(pv);
  return v5;
}
