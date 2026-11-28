/*
 * XREFs of ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x180111400
 * Callers:
 *     ?EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z @ 0x180110A60 (-EncryptThreadProc@CEncryptionContextMenu@@CAKPEAX@Z.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1800EEBFC (SHFusionDialogBoxParam.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x180110950 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180110A68 (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180110D04 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x1802671E8 (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802F9AB0 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1802FA298 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180304E00 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

__int64 __fastcall CEncryptionContextMenu::_Encrypt(CEncryptionContextMenu *this)
{
  unsigned int v2; // edi
  unsigned int inited; // eax
  __int64 v4; // rax
  CFolderContentsInfo *v5; // rsi
  CEncryptFilePropSheetPage *v6; // rcx
  __int64 v7; // rcx
  struct CFolderContentsInfo *v9; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTask_Encrypt_EncryptThread_Start);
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
      *(_DWORD *)(v4 + 1348) = 0;
      *(_DWORD *)(*((_QWORD *)this + 10) + 1352LL) = 1;
    }
    else
    {
      *(_DWORD *)(v4 + 1352) = 0;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 10) + 1300LL)
      && (*((_DWORD *)this + 14) > 1u || !PathIsDirectoryEmptyW((LPCWSTR)this + 52)) )
    {
      v2 = SHFusionDialogBoxParam(
             g_hinst,
             (LPCWSTR)0x420,
             *((HWND *)this + 8),
             (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
             *((_QWORD *)this + 10));
    }
    if ( v2 && (int)CFilePropSheetPage::GetFolderContentsInfo(*((CFilePropSheetPage **)this + 10), &v9) >= 0 )
    {
      v5 = v9;
      if ( *((_DWORD *)v9 + 164) || (v6 = (CEncryptFilePropSheetPage *)*((_QWORD *)this + 10), *((_DWORD *)v6 + 324)) )
        CFilePropSheetPage::ApplyMultipleFileAttributes(*((CFilePropSheetPage **)this + 10));
      else
        CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(v6, *((HWND *)this + 8));
      CFolderContentsInfo::Release(v5);
    }
  }
LABEL_25:
  (*(void (__fastcall **)(CEncryptionContextMenu *))(*(_QWORD *)this + 16LL))(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v7, &ShellTask_Encrypt_EncryptThread_Stop);
  return v2;
}
