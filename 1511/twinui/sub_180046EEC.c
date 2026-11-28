/*
 * XREFs of sub_180046EEC @ 0x180046EEC
 * Callers:
 *     sub_180046C98 @ 0x180046C98 (sub_180046C98.c)
 *     sub_180147BC0 @ 0x180147BC0 (sub_180147BC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180046EEC(__int64 a1)
{
  unsigned int v2; // esi
  int nNumerator; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  v2 = 5;
  sub_180008184(&v6);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, &v6) >= 0
    && (*(int (__fastcall **)(__int64, int *, char *))(*(_QWORD *)v6 + 112LL))(v6, &nNumerator, &v5) >= 0 )
  {
    v2 = MulDiv(5, nNumerator, 96);
  }
  sub_180008184(&v6);
  return v2;
}
