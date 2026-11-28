/*
 * XREFs of sub_1801E54B0 @ 0x1801E54B0
 * Callers:
 *     sub_180469684 @ 0x180469684 (sub_180469684.c)
 *     sub_180472DF8 @ 0x180472DF8 (sub_180472DF8.c)
 * Callees:
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E54B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, _QWORD, __int64); // rbx

  v4 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_18075E2B8;
  if ( qword_18075E2B8 == -1 )
  {
    sub_180141904((FARPROC *)&qword_18075E2B8, (const CHAR *)0x19A);
    v4 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))qword_18075E2B8;
  }
  if ( v4 )
    return v4(a1, a2, 0LL, a4);
  else
    return 0LL;
}
