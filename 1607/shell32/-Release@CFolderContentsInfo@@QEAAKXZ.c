/*
 * XREFs of ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18039AC78
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803141B4 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18036B3C0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18036B5F0 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x18038FD68 (--1CFilePropSheetPage@@MEAA@XZ.c)
 *     ?FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1803904C0 (-FilePrshtCallback@@YAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x1803A87B0 (-s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z.c)
 *     EncryptDirectory @ 0x1803A8984 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1803A8A50 (FileSystem_AddPages.c)
 *     ?FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z @ 0x180480EA0 (-FoundFile@CFolderAttribTreeWalker@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x18048CD00 (--_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFolderContentsInfo::Release(CFolderContentsInfo *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 290);
  if ( !v2 && this )
  {
    GlobalFree(*((HGLOBAL *)this + 144));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
