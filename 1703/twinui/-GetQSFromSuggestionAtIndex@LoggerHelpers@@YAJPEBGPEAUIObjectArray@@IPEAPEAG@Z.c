/*
 * XREFs of ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1802262F0
 * Callers:
 *     _lambda_e5896bf91e23663033835a459129a2ad_::operator() @ 0x18020D180 (_lambda_e5896bf91e23663033835a459129a2ad_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x180225724 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180225AFC (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1802261A4 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180226DC8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetQSFromSuggestionAtIndex(
        const wchar_t *pszUILanguage,
        IObjectArray *pOrderedSuggestionsShown,
        unsigned int uIndex,
        wchar_t **ppszQSCode)
{
  int TypeFromSuggestionItem; // ebx
  wchar_t *pszStringData; // rdx
  const wchar_t *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  const wchar_t *v13; // rax
  __int64 v14; // r8
  const wchar_t *v15; // rax
  __int64 v16; // r8
  const wchar_t *v17; // rax
  __int64 v18; // r8
  const wchar_t *v19; // rax
  __int64 v20; // r8
  const wchar_t *v21; // rax
  __int64 v22; // r8
  const wchar_t *v23; // rax
  __int64 v24; // r8
  const wchar_t *v25; // rax
  __int64 v26; // r8
  const wchar_t *v27; // rax
  __int64 v28; // r8
  wchar_t *v29; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQSCode; // [rsp+30h] [rbp-20h] BYREF
  LoggerHelpers::SuggestionType suggestionType; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IItem> spSuggestionItem; // [rsp+98h] [rbp+48h] BYREF

  *ppszQSCode = 0LL;
  spSuggestionItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSuggestionItem);
  TypeFromSuggestionItem = pOrderedSuggestionsShown->GetAt(
                             pOrderedSuggestionsShown,
                             uIndex,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             (void **)&spSuggestionItem);
  if ( TypeFromSuggestionItem >= 0 )
  {
    TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                               pszUILanguage,
                               spSuggestionItem.ptr_,
                               &suggestionType);
    if ( TypeFromSuggestionItem >= 0 )
    {
      memset(&spszQSCode, 0, sizeof(spszQSCode));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQSCode);
      spszQSCode._cchStringData = -1LL;
      spszQSCode._cchStringDataCapacity = -1LL;
      TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                                 spSuggestionItem.ptr_,
                                 &PKEY_ConnectedSearch_QsCode,
                                 &spszQSCode._pszStringData);
      if ( TypeFromSuggestionItem >= 0 )
      {
LABEL_75:
        *ppszQSCode = spszQSCode._pszStringData;
        memset(&spszQSCode, 0, sizeof(spszQSCode));
        goto LABEL_76;
      }
      if ( suggestionType > 6 )
      {
        switch ( suggestionType )
        {
          case 7:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       &spszQSCode,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_74;
            pszStringData = spszQSCode._pszStringData;
            v27 = L"SI";
            v11 = 3LL;
            do
            {
              v28 = v11 - 1;
              if ( v11 == 1 )
                break;
              if ( !*v27 )
                break;
              *pszStringData++ = *v27++;
              --v11;
            }
            while ( v28 );
LABEL_71:
            v29 = pszStringData - 1;
            if ( v11 )
              v29 = pszStringData;
            *v29 = 0;
            spszQSCode._cchStringData = 2LL;
LABEL_74:
            if ( TypeFromSuggestionItem >= 0 )
              goto LABEL_75;
LABEL_76:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQSCode);
            goto LABEL_77;
          case 8:
            goto LABEL_74;
          case 9:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       &spszQSCode,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_74;
            pszStringData = spszQSCode._pszStringData;
            v25 = L"MU";
            v11 = 3LL;
            do
            {
              v26 = v11 - 1;
              if ( v11 == 1 )
                break;
              if ( !*v25 )
                break;
              *pszStringData++ = *v25++;
              --v11;
            }
            while ( v26 );
            goto LABEL_71;
          case 10:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       &spszQSCode,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_74;
            pszStringData = spszQSCode._pszStringData;
            v23 = L"IS";
            v11 = 3LL;
            do
            {
              v24 = v11 - 1;
              if ( v11 == 1 )
                break;
              if ( !*v23 )
                break;
              *pszStringData++ = *v23++;
              --v11;
            }
            while ( v24 );
            goto LABEL_71;
          case 11:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       &spszQSCode,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_74;
            pszStringData = spszQSCode._pszStringData;
            v21 = L"CT";
            v11 = 3LL;
            do
            {
              v22 = v11 - 1;
              if ( v11 == 1 )
                break;
              if ( !*v21 )
                break;
              *pszStringData++ = *v21++;
              --v11;
            }
            while ( v22 );
            goto LABEL_71;
        }
      }
      else
      {
        if ( suggestionType == 6 )
        {
          TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                     &spszQSCode,
                                     2uLL);
          if ( TypeFromSuggestionItem < 0 )
            goto LABEL_74;
          pszStringData = spszQSCode._pszStringData;
          v19 = L"BH";
          v11 = 3LL;
          do
          {
            v20 = v11 - 1;
            if ( v11 == 1 )
              break;
            if ( !*v19 )
              break;
            *pszStringData++ = *v19++;
            --v11;
          }
          while ( v20 );
          goto LABEL_71;
        }
        if ( suggestionType >= File )
        {
          if ( suggestionType <= Protocol )
            goto LABEL_74;
          switch ( suggestionType )
          {
            case 2:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         &spszQSCode,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_74;
              pszStringData = spszQSCode._pszStringData;
              v17 = L"PP";
              v11 = 3LL;
              do
              {
                v18 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v17 )
                  break;
                *pszStringData++ = *v17++;
                --v11;
              }
              while ( v18 );
              goto LABEL_71;
            case 3:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         &spszQSCode,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_74;
              pszStringData = spszQSCode._pszStringData;
              v15 = L"FL";
              v11 = 3LL;
              do
              {
                v16 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v15 )
                  break;
                *pszStringData++ = *v15++;
                --v11;
              }
              while ( v16 );
              goto LABEL_71;
            case 4:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         &spszQSCode,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_74;
              pszStringData = spszQSCode._pszStringData;
              v13 = L"ST";
              v11 = 3LL;
              do
              {
                v14 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v13 )
                  break;
                *pszStringData++ = *v13++;
                --v11;
              }
              while ( v14 );
              goto LABEL_71;
            case 5:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         &spszQSCode,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_74;
              pszStringData = spszQSCode._pszStringData;
              v10 = L"HT";
              v11 = 3LL;
              do
              {
                v12 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v10 )
                  break;
                *pszStringData++ = *v10++;
                --v11;
              }
              while ( v12 );
              goto LABEL_71;
          }
        }
      }
      TypeFromSuggestionItem = -2147024809;
      goto LABEL_76;
    }
  }
LABEL_77:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSuggestionItem);
  return (unsigned int)TypeFromSuggestionItem;
}
