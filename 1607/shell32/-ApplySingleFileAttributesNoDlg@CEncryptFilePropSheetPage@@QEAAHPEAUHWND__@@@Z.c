/*
 * XREFs of ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x18036A840
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x18036B3C0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18038FDE8 (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180480E1C (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804814EC (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804815B4 (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

__int64 __fastcall CEncryptFilePropSheetPage::ApplySingleFileAttributesNoDlg(CEncryptFilePropSheetPage *this, HWND a2)
{
  unsigned int v3; // esi
  int v4; // eax
  __int64 v5; // xmm1_8
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  if ( *((_DWORD *)this + 452) )
  {
    CFilePropSheetPage::_CreateAttributeProgressDlg(this);
    v3 = CFilePropSheetPage::ApplyRecursiveFolderAttribs(this, (const unsigned __int16 *)this + 12);
    SHChangeNotify(4096, 5u, (char *)this + 24, 0LL);
    CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
  }
  else
  {
    v3 = CFilePropSheetPage::ApplyFileAttributes(this, (const unsigned __int16 *)this + 12, a2, &v7);
    if ( v7 )
      SHChangeNotify(0x2000, 5u, (char *)this + 24, 0LL);
  }
  if ( v3 )
  {
    v4 = *((_DWORD *)this + 467);
    v5 = *(_QWORD *)((char *)this + 1860);
    *(_OWORD *)((char *)this + 1816) = *(_OWORD *)((char *)this + 1844);
    *((_QWORD *)this + 229) = v5;
    *((_DWORD *)this + 460) = v4;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v3;
}
