/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x18022695C
 * Callers:
 *     _lambda_3e276f4b48547f9d9f37b7ef7560e574_::operator() @ 0x18020C1BC (_lambda_3e276f4b48547f9d9f37b7ef7560e574_--operator().c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x180212BF0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180224D38 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1802261A4 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180226DC8 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

HRESULT __fastcall LoggerHelpers::GetTelemetryIdFromSuggestionItem(
        const wchar_t *pszUILanguage,
        IItem *pItem,
        wchar_t **ppszTelemetryId,
        LoggerHelpers::SuggestionType *pSuggestionType)
{
  HRESULT result; // eax
  LoggerHelpers::SuggestionType v8; // edi
  int PropStringFromItem; // ebx
  wchar_t *pszStringData; // rdx
  const wchar_t *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const wchar_t *v14; // rax
  __int64 v15; // r8
  const wchar_t *v16; // rax
  __int64 v17; // r8
  const wchar_t *v18; // rax
  __int64 v19; // r8
  const wchar_t *v20; // rax
  __int64 v21; // r8
  const wchar_t *v22; // rax
  __int64 v23; // r8
  const wchar_t *v24; // rax
  __int64 v25; // r8
  const wchar_t *v26; // rax
  __int64 v27; // r8
  const wchar_t *v28; // rax
  __int64 v29; // r8
  wchar_t *v30; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTelemetryId; // [rsp+20h] [rbp-20h] BYREF
  LoggerHelpers::SuggestionType suggestionType; // [rsp+70h] [rbp+30h] BYREF

  *ppszTelemetryId = 0LL;
  result = LoggerHelpers::GetTypeFromSuggestionItem(pszUILanguage, pItem, &suggestionType);
  if ( result >= 0 )
  {
    v8 = suggestionType;
    memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
    if ( suggestionType > 6 )
    {
      if ( suggestionType == 7 )
      {
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                               &spszTelemetryId,
                               0x10uLL);
        if ( PropStringFromItem >= 0 )
        {
          pszStringData = spszTelemetryId._pszStringData;
          v28 = L"Charm.Local,21.1";
          v12 = 17LL;
          do
          {
            v29 = v12 - 1;
            if ( v12 == 1 )
              break;
            if ( !*v28 )
              break;
            *pszStringData++ = *v28++;
            --v12;
          }
          while ( v29 );
          goto LABEL_70;
        }
        goto LABEL_73;
      }
      if ( suggestionType != 8 )
      {
        switch ( suggestionType )
        {
          case 9:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   &spszTelemetryId,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v26 = L"Charm.Local,23.1";
              v12 = 17LL;
              do
              {
                v27 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v26 )
                  break;
                *pszStringData++ = *v26++;
                --v12;
              }
              while ( v27 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 10:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   &spszTelemetryId,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v24 = L"Charm.Local,24.1";
              v12 = 17LL;
              do
              {
                v25 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v24 )
                  break;
                *pszStringData++ = *v24++;
                --v12;
              }
              while ( v25 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 11:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   &spszTelemetryId,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v22 = L"Charm.Local,25.1";
              v12 = 17LL;
              do
              {
                v23 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v22 )
                  break;
                *pszStringData++ = *v22++;
                --v12;
              }
              while ( v23 );
              goto LABEL_70;
            }
            goto LABEL_73;
        }
        goto LABEL_45;
      }
    }
    else
    {
      if ( suggestionType == 6 )
      {
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                               &spszTelemetryId,
                               0x10uLL);
        if ( PropStringFromItem >= 0 )
        {
          pszStringData = spszTelemetryId._pszStringData;
          v20 = L"Charm.Local,20.1";
          v12 = 17LL;
          do
          {
            v21 = v12 - 1;
            if ( v12 == 1 )
              break;
            if ( !*v20 )
              break;
            *pszStringData++ = *v20++;
            --v12;
          }
          while ( v21 );
          goto LABEL_70;
        }
        goto LABEL_73;
      }
      if ( suggestionType < File )
        goto LABEL_45;
      if ( suggestionType > Protocol )
      {
        switch ( suggestionType )
        {
          case 2:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   &spszTelemetryId,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v18 = L"Charm.Local,16.1";
              v12 = 17LL;
              do
              {
                v19 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v18 )
                  break;
                *pszStringData++ = *v18++;
                --v12;
              }
              while ( v19 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 3:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   &spszTelemetryId,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v16 = L"Charm.Local,17.1";
              v12 = 17LL;
              do
              {
                v17 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v16 )
                  break;
                *pszStringData++ = *v16++;
                --v12;
              }
              while ( v17 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 4:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   &spszTelemetryId,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v14 = L"Charm.Local,18.1";
              v12 = 17LL;
              do
              {
                v15 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v14 )
                  break;
                *pszStringData++ = *v14++;
                --v12;
              }
              while ( v15 );
              goto LABEL_70;
            }
LABEL_73:
            if ( PropStringFromItem >= 0 )
            {
              *ppszTelemetryId = spszTelemetryId._pszStringData;
              memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
              if ( pSuggestionType )
                *pSuggestionType = v8;
            }
            goto LABEL_76;
          case 5:
            PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   &spszTelemetryId,
                                   0x10uLL);
            if ( PropStringFromItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v11 = L"Charm.Local,19.1";
              v12 = 17LL;
              do
              {
                v13 = v12 - 1;
                if ( v12 == 1 )
                  break;
                if ( !*v11 )
                  break;
                *pszStringData++ = *v11++;
                --v12;
              }
              while ( v13 );
LABEL_70:
              v30 = pszStringData - 1;
              if ( v12 )
                v30 = pszStringData;
              *v30 = 0;
              spszTelemetryId._cchStringData = 16LL;
              goto LABEL_73;
            }
            goto LABEL_73;
        }
LABEL_45:
        PropStringFromItem = -2147024809;
LABEL_76:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
        return PropStringFromItem;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
    spszTelemetryId._cchStringData = -1LL;
    spszTelemetryId._cchStringDataCapacity = -1LL;
    PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                           pItem,
                           &PKEY_ConnectedSearch_TelemetryId,
                           &spszTelemetryId._pszStringData);
    goto LABEL_73;
  }
  return result;
}
