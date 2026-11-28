/*
 * XREFs of ?get_Folder@CShellFolderView@@UEAAJPEAPEAUFolder@@@Z @ 0x180536C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18013A2E4 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 */

HRESULT __fastcall CShellFolderView::get_Folder(CShellFolderView *this, struct Folder **a2)
{
  HRESULT result; // eax

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 8) )
    return -2147024891;
  result = CShellFolderView::_GetFolder(this);
  if ( result >= 0 )
    return QISearch(*((void **)this + 14), &stru_180625F40, &GUID_bbcbde60_c3ff_11ce_8350_444553540000, (void **)a2);
  return result;
}
