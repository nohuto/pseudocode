/*
 * XREFs of ?GetIcon@CFileFolderIconManager@@UEAAJPEAGHPEAH@Z @ 0x18043B940
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     SHGetSetFolderCustomSettings @ 0x18025EB50 (SHGetSetFolderCustomSettings.c)
 */

HRESULT __fastcall CFileFolderIconManager::GetIcon(const WCHAR *this, unsigned __int16 *a2, signed int a3, int *a4)
{
  HRESULT result; // eax
  struct $EC893833BD5056AD53916225206BDC9F pfcs; // [rsp+20h] [rbp-78h] BYREF

  *a4 = -1;
  if ( a3 <= 0 )
    return -2147024774;
  *a2 = 0;
  memset_0(&pfcs.dwMask, 0, 0x64uLL);
  pfcs.dwSize = 104;
  pfcs.dwMask = 16;
  pfcs.pszIconFile = a2;
  pfcs.cchIconFile = a3;
  result = SHGetSetFolderCustomSettings(&pfcs, this + 4, 1u);
  if ( result >= 0 )
    *a4 = pfcs.iIconIndex;
  return result;
}
