/*
 * XREFs of ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1802D5050
 * Callers:
 *     ?EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z @ 0x1802D4580 (-EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHFusionDialogBoxParam @ 0x18014B470 (SHFusionDialogBoxParam.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x1802C77EC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1802D44A0 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802D458C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802D4858 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18033B9E4 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18033C070 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180346968 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

__int64 __fastcall CEncryptionContextMenu::_Encrypt(CEncryptionContextMenu *this)
{
  unsigned int v2; // esi
  unsigned int inited; // eax
  __int64 v4; // rax
  CFolderContentsInfo *v5; // rbx
  CEncryptFilePropSheetPage *v6; // rcx
  struct CFolderContentsInfo *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Encrypt_EncryptThread_Start);
  if ( (unsigned int)CFilePropSheetPage::InitCommonPrsht(*((CFilePropSheetPage **)this + 10)) )
  {
    v2 = 0;
    goto LABEL_25;
  }
  v2 = 1;
  if ( *((_DWORD *)this + 14) == 1 )
  {
    inited = CEncryptFilePropSheetPage::InitSinglePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  else
  {
    if ( *((_DWORD *)this + 14) <= 1u )
      goto LABEL_9;
    inited = CEncryptFilePropSheetPage::InitMultiplePrshtNoDlg(*((CEncryptFilePropSheetPage **)this + 10));
  }
  v2 = inited;
LABEL_9:
  if ( v2 )
  {
    v4 = *((_QWORD *)this + 10);
    if ( *((_DWORD *)this + 18) )
    {
      *(_DWORD *)(v4 + 1860) = 0;
      *(_DWORD *)(*((_QWORD *)this + 10) + 1864LL) = 1;
    }
    else
    {
      *(_DWORD *)(v4 + 1864) = 0;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 10) + 1812LL)
      && (*((_DWORD *)this + 14) > 1u || !PathIsDirectoryEmptyW((LPCWSTR)this + 53)) )
    {
      v2 = SHFusionDialogBoxParam(
             g_hinst,
             (LPCWSTR)0x420,
             *((HWND *)this + 8),
             (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
             *((_QWORD *)this + 10));
    }
    if ( v2 && (int)CFilePropSheetPage::GetFolderContentsInfo(*((CFilePropSheetPage **)this + 10), &v8) >= 0 )
    {
      v5 = v8;
      if ( *((_DWORD *)v8 + 292) || (v6 = (CEncryptFilePropSheetPage *)*((_QWORD *)this + 10), *((_DWORD *)v6 + 452)) )
        CFilePropSheetPage::ApplyMultipleFileAttributes(*((CFilePropSheetPage **)this + 10));
      else
        CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(v6, *((HWND *)this + 8));
      CFolderContentsInfo::Release(v5);
    }
  }
LABEL_25:
  (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 16LL))(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Encrypt_EncryptThread_Stop);
  return v2;
}
