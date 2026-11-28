/*
 * XREFs of ?QueryInterface@CFSFolderExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180422D60
 * Callers:
 *     ?QueryInterface@CFSFolderExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180250 (-QueryInterface@CFSFolderExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSFolderExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180260 (-QueryInterface@CFSFolderExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z @ 0x18041EE70 (-Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolderExtractIcon::QueryInterface(CFSFolderExtractIcon *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CFSFolderExtractIcon::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &stru_180603640, riid, ppv);
  return result;
}
