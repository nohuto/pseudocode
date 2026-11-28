/*
 * XREFs of ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x180348080
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180353124 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180353A28 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ReplaceDlgIcon @ 0x1804F372C (ReplaceDlgIcon.c)
 */

void __fastcall CFilePropSheetPage::_FreeDlgDependentInfo(CFilePropSheetPage *this)
{
  __int64 v2; // rax
  __int64 v3; // rdi

  ReplaceDlgIcon(*((_QWORD *)this + 2), 13057LL, 0LL);
  v2 = *((_QWORD *)this + 225);
  if ( v2 && !*(_DWORD *)(v2 + 1168) && !*((_DWORD *)this + 453) )
    ReplaceDlgIcon(*((_QWORD *)this + 2), 13108LL, 0LL);
  v3 = *((_QWORD *)this + 309);
  *((_QWORD *)this + 309) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
