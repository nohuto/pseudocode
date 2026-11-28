/*
 * XREFs of DestroyPropsheetPageArray @ 0x18053094C
 * Callers:
 *     SHOpenPropSheetW @ 0x180317590 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall DestroyPropsheetPageArray(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806BB2E0;
  if ( qword_1806BB2E0 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB2E0, (const CHAR *)0xA5);
    result = (__int64 (__fastcall *)(__int64))qword_1806BB2E0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
