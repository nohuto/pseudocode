/*
 * XREFs of ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180390064
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803141B4 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x18039BFE4 (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18038FDE8 (-ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ @ 0x1803A8258 (-_UpdateTriStateCheckboxes@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180480E1C (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804814EC (-_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
 *     ?_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804815B4 (-_DestroyAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ.c)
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
