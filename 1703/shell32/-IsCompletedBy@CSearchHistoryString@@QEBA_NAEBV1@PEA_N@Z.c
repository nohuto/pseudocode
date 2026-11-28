/*
 * XREFs of ?IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z @ 0x18046B164
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18046BD90 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 */

bool __fastcall CSearchHistoryString::IsCompletedBy(
        CSearchHistoryString *this,
        const struct CSearchHistoryString *a2,
        bool *a3)
{
  _WORD *v3; // rax
  bool result; // al
  unsigned int v6; // edi
  unsigned int v7; // esi

  v3 = *(_WORD **)this;
  *a3 = 0;
  if ( !*v3 )
    return **(_WORD **)a2 != 0;
  v6 = *((_DWORD *)this + 4);
  if ( v6 > 1 )
  {
    v7 = *((_DWORD *)a2 + 4);
    result = v7 >= v6;
    if ( v7 >= v6 )
    {
      if ( !memcmp_0(*((const void **)a2 + 1), *((const void **)this + 1), v6 - 1) )
      {
        result = 1;
LABEL_9:
        *a3 = v7 == v6;
        return result;
      }
      result = 0;
    }
    if ( !result )
      return result;
    goto LABEL_9;
  }
  return 0;
}
