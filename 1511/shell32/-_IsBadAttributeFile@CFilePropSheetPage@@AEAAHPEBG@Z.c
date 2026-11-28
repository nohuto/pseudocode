/*
 * XREFs of ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x180353028
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803473D4 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePropSheetPage::_IsBadAttributeFile(CFilePropSheetPage *this, const unsigned __int16 *a2)
{
  int v2; // ebx
  LPCWSTR *v3; // rdi
  const WCHAR *FileNameW; // rsi

  v2 = 0;
  v3 = (LPCWSTR *)&off_180689430;
  FileNameW = PathFindFileNameW(a2);
  while ( StrCmpICW(*v3, FileNameW) )
  {
    ++v2;
    ++v3;
    if ( (unsigned __int64)v2 >= 0xE )
      return 0LL;
  }
  return 1LL;
}
