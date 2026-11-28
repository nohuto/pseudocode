/*
 * XREFs of ?HasUserCanceledAttributeProgressDlg@CFilePropSheetPage@@QEAAHXZ @ 0x18045A844
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18033B9E4 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x18045A730 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::HasUserCanceledAttributeProgressDlg(CFilePropSheetPage *this)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *((_QWORD *)this + 70);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 56LL))(*((_QWORD *)this + 70));
  return result;
}
