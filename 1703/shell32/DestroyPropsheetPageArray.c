/*
 * XREFs of DestroyPropsheetPageArray @ 0x1804B354C
 * Callers:
 *     SHOpenPropSheetW @ 0x18026C280 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1805EC8A0;
  if ( qword_1805EC8A0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EC8A0, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_1805EC8A0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
