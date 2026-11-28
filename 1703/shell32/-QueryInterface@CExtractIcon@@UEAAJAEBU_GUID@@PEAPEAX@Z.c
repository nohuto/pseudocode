/*
 * XREFs of ?QueryInterface@CExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F7210
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800F6F20 (SHCreateDefaultExtractIcon.c)
 *     ?QueryInterface@CExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115140 (-QueryInterface@CExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115150 (-QueryInterface@CExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CExtractIcon::QueryInterface(CExtractIcon *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CExtractIcon::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CExtractIconBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
