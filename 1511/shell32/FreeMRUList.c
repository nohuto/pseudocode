/*
 * XREFs of FreeMRUList @ 0x1800DBEF4
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180038BA8 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x180080454 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 *     ??_GCACLMRU@@AEAAPEAXI@Z @ 0x180134D3C (--_GCACLMRU@@AEAAPEAXI@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18014BE10 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18014BFEC (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18028BD28 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

FARPROC __fastcall FreeMRUList(__int64 a1)
{
  LPWSTR v1; // rbx
  FARPROC result; // rax

  v1 = qword_180707D78;
  if ( qword_180707D78 == (LPWSTR)-1LL )
  {
    result = GetProcFromComCtl32((FARPROC *)&qword_180707D78, (const CHAR *)0x98);
    v1 = qword_180707D78;
  }
  if ( v1 )
    return (FARPROC)((__int64 (__fastcall *)(__int64))v1)(a1);
  return result;
}
