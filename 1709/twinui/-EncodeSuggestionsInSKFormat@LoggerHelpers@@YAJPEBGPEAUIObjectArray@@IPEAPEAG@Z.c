/*
 * XREFs of ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180208748
 * Callers:
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator() @ 0x1801EEBB4 (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x180208250 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800CD340 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801C87F8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1802085F8 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180208FB8 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 */

__int64 __fastcall LoggerHelpers::EncodeSuggestionsInSKFormat(
        const wchar_t *pszUILanguage,
        IObjectArray *pOrderedSuggestionsShown,
        unsigned int uSelectedIndex,
        wchar_t **ppszSK)
{
  wchar_t **v6; // r13
  int QSFromSuggestionAtIndex; // ebx
  wchar_t *pszStringData; // r14
  unsigned int v10; // edi
  unsigned int v11; // esi
  int v12; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPreviousQSCode; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCurrentQSCode; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszOutput; // [rsp+50h] [rbp-20h] BYREF
  unsigned int cSuggestions; // [rsp+B8h] [rbp+48h] BYREF
  wchar_t **v19; // [rsp+C8h] [rbp+58h]

  v19 = ppszSK;
  *ppszSK = 0LL;
  v6 = ppszSK;
  QSFromSuggestionAtIndex = pOrderedSuggestionsShown->GetCount(pOrderedSuggestionsShown, &cSuggestions);
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    memset(&spszOutput, 0, sizeof(spszOutput));
    if ( uSelectedIndex )
    {
      memset(&spszPreviousQSCode, 0, sizeof(spszPreviousQSCode));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPreviousQSCode);
      spszPreviousQSCode._cchStringData = -1LL;
      spszPreviousQSCode._cchStringDataCapacity = -1LL;
      QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                                  pszUILanguage,
                                  pOrderedSuggestionsShown,
                                  0,
                                  &spszPreviousQSCode._pszStringData);
      if ( QSFromSuggestionAtIndex >= 0 )
      {
        pszStringData = spszPreviousQSCode._pszStringData;
        v10 = 1;
        v11 = 1;
        do
        {
          if ( v11 >= uSelectedIndex )
            break;
          memset(&spszCurrentQSCode, 0, sizeof(spszCurrentQSCode));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentQSCode);
          spszCurrentQSCode._cchStringData = -1LL;
          spszCurrentQSCode._cchStringDataCapacity = -1LL;
          QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                                      pszUILanguage,
                                      pOrderedSuggestionsShown,
                                      v11,
                                      &spszCurrentQSCode._pszStringData);
          if ( QSFromSuggestionAtIndex >= 0 )
          {
            if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                   &spszPreviousQSCode,
                   &spszCurrentQSCode) != 2 )
            {
              QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                          &spszOutput,
                                          L"%s%d",
                                          pszStringData,
                                          v10);
              if ( QSFromSuggestionAtIndex >= 0 )
              {
                v10 = 0;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPreviousQSCode);
                spszPreviousQSCode._cchStringData = -1LL;
                spszPreviousQSCode._cchStringDataCapacity = -1LL;
                v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        &spszCurrentQSCode,
                        &spszPreviousQSCode._pszStringData);
                pszStringData = spszPreviousQSCode._pszStringData;
                QSFromSuggestionAtIndex = v12;
              }
            }
            ++v10;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCurrentQSCode);
          ++v11;
        }
        while ( QSFromSuggestionAtIndex >= 0 );
        v6 = v19;
        if ( QSFromSuggestionAtIndex >= 0 )
          QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                      &spszOutput,
                                      L"%s%d",
                                      pszStringData,
                                      v10);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPreviousQSCode);
    }
    if ( QSFromSuggestionAtIndex >= 0 )
      QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                                  &spszOutput,
                                  v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszOutput);
  }
  return (unsigned int)QSFromSuggestionAtIndex;
}
