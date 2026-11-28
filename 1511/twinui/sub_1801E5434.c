/*
 * XREFs of sub_1801E5434 @ 0x1801E5434
 * Callers:
 *     sub_18046F470 @ 0x18046F470 (sub_18046F470.c)
 *     sub_180472EC0 @ 0x180472EC0 (sub_180472EC0.c)
 *     sub_180473354 @ 0x180473354 (sub_180473354.c)
 * Callees:
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E5434(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, __int64); // rbx

  v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_18075E2B0;
  if ( qword_18075E2B0 == -1 )
  {
    sub_180141904((FARPROC *)&qword_18075E2B0, (const CHAR *)0x19C);
    v3 = (__int64 (__fastcall *)(__int64, __int64, __int64))qword_18075E2B0;
  }
  if ( v3 )
    return v3(a1, a2, a3);
  else
    return 0LL;
}
