/*
 * XREFs of ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1804C2040
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_47ce1eee3e1af3055c85255f4efdb1a0_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_47ce1eee3e1af3055c85255f4efdb1a0_@@@Z @ 0x1804C1BEC (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_47ce1eee3e1af3055c85255f4efd.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1804C2BE4 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::AppendSuggestions(
        CSearchSuggestionsProvider *this,
        struct IObjectArray *a2)
{
  char *v2; // rbx
  __int64 result; // rax
  char *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this - 40;
  result = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 40));
  if ( (int)result >= 0 )
  {
    v5 = v2;
    return CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke<_lambda_47ce1eee3e1af3055c85255f4efdb1a0_>(
             a2,
             (__int64)&v5);
  }
  return result;
}
