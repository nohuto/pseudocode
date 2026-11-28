/*
 * XREFs of ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1802F99E8
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x180110950 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803057FC (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::ApplyFileAttributes(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2,
        HWND a3,
        int *a4)
{
  unsigned int v5; // ebx

  v5 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this, a2, a3, a4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 178);
  return v5;
}
