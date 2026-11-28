/*
 * XREFs of ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E9E14
 * Callers:
 *     ?ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1804E48F0 (-ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CRichTypeAheadResult@@AEAA@XZ @ 0x1804E98C8 (--0CRichTypeAheadResult@@AEAA@XZ.c)
 *     ?Release@CRichTypeAheadResult@@UEAAKXZ @ 0x1804E9BC0 (-Release@CRichTypeAheadResult@@UEAAKXZ.c)
 *     ?_InitFromItem@CRichTypeAheadResult@@AEAAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x1804E9BEC (-_InitFromItem@CRichTypeAheadResult@@AEAAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTI.c)
 */

__int64 __fastcall CRichTypeAheadResult::s_CreateInstance(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  CRichTypeAheadResult *v6; // rax
  CRichTypeAheadResult *v7; // rbx
  int v8; // edi

  v6 = (CRichTypeAheadResult *)DirectUI::HAllocAndZero((DirectUI *)0xA0);
  if ( v6 )
    v7 = CRichTypeAheadResult::CRichTypeAheadResult(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = CRichTypeAheadResult::_InitFromItem((__int64)v7, a1);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_180625960, &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc, a4);
    CRichTypeAheadResult::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
