/*
 * XREFs of ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1803A4F30
 * Callers:
 *     <none>
 * Callees:
 *     CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_47ce1eee3e1af3055c85255f4efdb1a0___ @ 0x1803A4B14 (CSearchSuggestionsProvider--s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_47ce.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1803A59B0 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 */

HRESULT __fastcall CSearchSuggestionsProvider::AppendSuggestions(
        CSearchSuggestionsProvider *this,
        IObjectArray *pNewSuggestions)
{
  CSearchSuggestionsProvider *v2; // rbx
  HRESULT result; // eax
  CSearchSuggestionsProvider::AppendSuggestions::__l5::<lambda_47ce1eee3e1af3055c85255f4efdb1a0> func; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CSearchSuggestionsProvider *)((char *)this - 40);
  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 40));
  if ( result >= 0 )
  {
    func.__this = v2;
    return CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke__lambda_47ce1eee3e1af3055c85255f4efdb1a0___(
             pNewSuggestions,
             (SEARCH_TYPEAHEAD_ITEM *)&func);
  }
  return result;
}
