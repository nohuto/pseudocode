/*
 * XREFs of ?IsCompletedBy@CSearchHistoryString@@QEBA_NAEBV1@PEA_N@Z @ 0x1804EA158
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1804EAD00 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 */

char __fastcall CSearchHistoryString::IsCompletedBy(
        CSearchHistoryString *this,
        const struct CSearchHistoryString *a2,
        bool *a3)
{
  _WORD *v3; // rax
  char v5; // di
  unsigned int v6; // esi
  unsigned int v7; // ebp

  v3 = *(_WORD **)this;
  *a3 = 0;
  if ( !*v3 )
    return **(_WORD **)a2 != 0;
  v6 = *((_DWORD *)this + 4);
  v5 = 1;
  if ( v6 <= 1 )
    return 0;
  v7 = *((_DWORD *)a2 + 4);
  if ( v7 < v6 || memcmp_0(*((const void **)a2 + 1), *((const void **)this + 1), v6 - 1) )
    return 0;
  *a3 = v7 == v6;
  return v5;
}
