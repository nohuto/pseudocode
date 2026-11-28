/*
 * XREFs of sub_1801E5340 @ 0x1801E5340
 * Callers:
 *     sub_1804B67D8 @ 0x1804B67D8 (sub_1804B67D8.c)
 *     sub_1804B85DC @ 0x1804B85DC (sub_1804B85DC.c)
 *     sub_1804D90B0 @ 0x1804D90B0 (sub_1804D90B0.c)
 * Callees:
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E5340(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD, _QWORD, __int64); // rbx

  v5 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))qword_18075E2A0;
  if ( qword_18075E2A0 == -1 )
  {
    sub_180141904((FARPROC *)&qword_18075E2A0, (const CHAR *)0x17D);
    v5 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64))qword_18075E2A0;
  }
  if ( v5 )
    return v5(a1, a2, a3, a4, a5);
  else
    return 2147500037LL;
}
