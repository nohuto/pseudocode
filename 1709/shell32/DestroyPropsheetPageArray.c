/*
 * XREFs of DestroyPropsheetPageArray @ 0x1804B57F4
 * Callers:
 *     SHOpenPropSheetW @ 0x1802686D0 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1805EFA28;
  if ( qword_1805EFA28 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EFA28, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_1805EFA28;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
