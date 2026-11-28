/*
 * XREFs of ?QueryInterface@CFSFolderExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014F860
 * Callers:
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z @ 0x18014F4CC (-Create_CFSFolderExtractIcon@@YAJPEBGIGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSFolderExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD5E0 (-QueryInterface@CFSFolderExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSFolderExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD5F0 (-QueryInterface@CFSFolderExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolderExtractIcon::QueryInterface(CFSFolderExtractIcon *this, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(this, &`CFSFolderExtractIcon::QueryInterface'::`2'::qit, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(this, &`CExtractIconBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
