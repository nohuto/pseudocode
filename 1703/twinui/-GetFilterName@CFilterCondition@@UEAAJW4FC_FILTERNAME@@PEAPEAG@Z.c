/*
 * XREFs of ?GetFilterName@CFilterCondition@@UEAAJW4FC_FILTERNAME@@PEAPEAG@Z @ 0x1801D5A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterCondition::GetFilterName(CFilterCondition *this, FC_FILTERNAME fcfn, wchar_t **ppszName)
{
  HRESULT result; // eax
  wchar_t *bstrName; // rcx

  *ppszName = 0LL;
  result = -2147467259;
  if ( fcfn == FCFN_DISPLAY )
  {
    bstrName = this->_bstrName;
    return SHStrDupW(bstrName, ppszName);
  }
  if ( fcfn == FCFN_INFOLDER )
  {
    bstrName = this->_bstrNameInFolder;
    if ( bstrName )
      return SHStrDupW(bstrName, ppszName);
  }
  return result;
}
