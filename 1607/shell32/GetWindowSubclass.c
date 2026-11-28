/*
 * XREFs of GetWindowSubclass @ 0x18014AAE8
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180149C54 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     SHLimitInputEndSubclass @ 0x180187130 (SHLimitInputEndSubclass.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall GetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR *pdwRefData)
{
  __int64 (__fastcall *v4)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *); // rax

  v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *))qword_1806BB1E8;
  if ( qword_1806BB1E8 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB1E8, (const CHAR *)0x19B);
    v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *))qword_1806BB1E8;
  }
  if ( v4 )
    LODWORD(v4) = v4(hWnd, pfnSubclass, 0LL, pdwRefData);
  return (int)v4;
}
