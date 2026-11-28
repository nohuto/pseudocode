/*
 * XREFs of ?GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@@Z @ 0x180273388
 * Callers:
 *     ?HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x1801489E0 (-HandleFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 *     ?HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x180149090 (-HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 * Callees:
 *     std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180271D88 (std--_Sort_TaihangCore--UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 *     ?push_back@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@QEAAXAEBUUDXENTRY@TaihangCore@@@Z @ 0x180274640 (-push_back@-$vector@UUDXENTRY@TaihangCore@@V-$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@QEAAX.c)
 */

unsigned __int64 __fastcall TaihangCore::DictUdx::GetSortedVisibleCandItems(__int64 a1, __int64 *a2)
{
  __int64 v2; // r9
  unsigned int v3; // edi
  __int64 v6; // rbx
  unsigned __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  if ( v2 )
  {
    v6 = v2 - 60LL * *(unsigned int *)(v2 + 12) + 1209216;
    if ( *(_DWORD *)(v2 + 12) )
    {
      do
      {
        if ( *(_BYTE *)(v6 + 11) != 0xAA )
          std::vector<TaihangCore::UDXENTRY>::push_back(a2, v6);
        ++v3;
        v6 += 60LL;
      }
      while ( v3 < *(_DWORD *)(*(_QWORD *)(a1 + 8) + 12LL) );
    }
    return std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___(
             *a2,
             a2[1],
             (a2[1] - *a2) / 60,
             0);
  }
  return result;
}
