/*
 * XREFs of sub_1801E50F8 @ 0x1801E50F8
 * Callers:
 *     sub_18046F470 @ 0x18046F470 (sub_18046F470.c)
 *     sub_180473354 @ 0x180473354 (sub_180473354.c)
 * Callees:
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E50F8(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, __int64); // rbx

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))qword_18075E2A8;
  if ( qword_18075E2A8 == -1 )
  {
    sub_180141904((FARPROC *)&qword_18075E2A8, (const CHAR *)0x19D);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))qword_18075E2A8;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0LL;
}
