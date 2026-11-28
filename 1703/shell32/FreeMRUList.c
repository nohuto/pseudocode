/*
 * XREFs of FreeMRUList @ 0x1800EF53C
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180066CF0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800EFA24 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ??_GCACLMRU@@AEAAPEAXI@Z @ 0x1800F4D5C (--_GCACLMRU@@AEAAPEAXI@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18022C428 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18023FB40 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802422E8 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall FreeMRUList(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1805EC7A0;
  if ( qword_1805EC7A0 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EC7A0, (const CHAR *)0x98);
    result = (__int64 (__fastcall *)(__int64))qword_1805EC7A0;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
