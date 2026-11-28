/*
 * XREFs of sub_1801E53D8 @ 0x1801E53D8
 * Callers:
 *     sub_1802B0D0C @ 0x1802B0D0C (sub_1802B0D0C.c)
 * Callees:
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E53D8(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, _QWORD); // rbx

  v1 = (__int64 (__fastcall *)(__int64, _QWORD))qword_18075A1D8;
  if ( qword_18075A1D8 == -1 )
  {
    sub_180141904((FARPROC *)&qword_18075A1D8, (const CHAR *)0x188);
    v1 = (__int64 (__fastcall *)(__int64, _QWORD))qword_18075A1D8;
  }
  if ( v1 )
    return v1(a1, 0LL);
  else
    return 0LL;
}
