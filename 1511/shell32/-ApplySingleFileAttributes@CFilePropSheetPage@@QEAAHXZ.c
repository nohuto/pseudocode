/*
 * XREFs of ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18033BB8C
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802C8B44 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x180347DD8 (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18033B910 (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x18035433C (-_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x18045A6AC (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x18045ADD4 (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x18045AEC4 (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::ApplySingleFileAttributes(CFilePropSheetPage *this)
{
  unsigned int v2; // esi
  int v3; // eax
  __int64 v4; // xmm1_8
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  if ( *((_DWORD *)this + 452) )
  {
    if ( (unsigned int)CFilePropSheetPage::_CreateAttributeProgressDlg(this) )
    {
      v2 = CFilePropSheetPage::ApplyRecursiveFolderAttribs(this, (const unsigned __int16 *)this + 12);
      SHChangeNotify(0x2000, 5u, (char *)this + 24, 0LL);
      SHChangeNotify(4096, 5u, (char *)this + 24, 0LL);
      CFilePropSheetPage::_DestroyAttributeProgressDlg(this);
    }
    else
    {
      v2 = 0;
    }
  }
  else
  {
    v2 = CFilePropSheetPage::ApplyFileAttributes(this, (const unsigned __int16 *)this + 12, *((HWND *)this + 235), &v6);
    if ( v6 )
      SHChangeNotify(0x2000, 5u, (char *)this + 24, 0LL);
  }
  if ( v2 )
  {
    CFilePropSheetPage::_UpdateTriStateCheckboxes(this);
    v3 = *((_DWORD *)this + 467);
    v4 = *(_QWORD *)((char *)this + 1860);
    *(_OWORD *)((char *)this + 1816) = *(_OWORD *)((char *)this + 1844);
    *((_QWORD *)this + 229) = v4;
    *((_DWORD *)this + 460) = v3;
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return v2;
}
