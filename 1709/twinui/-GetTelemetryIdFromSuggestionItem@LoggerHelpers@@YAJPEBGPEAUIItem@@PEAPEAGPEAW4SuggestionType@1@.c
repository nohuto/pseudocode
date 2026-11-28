/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180209CE4
 * Callers:
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator() @ 0x1801EE824 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--operator().c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801F5080 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180207860 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180208E6C (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x18020A24C (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

HRESULT __fastcall LoggerHelpers::GetTelemetryIdFromSuggestionItem(
        const wchar_t *pszUILanguage,
        IItem *pItem,
        wchar_t **ppszTelemetryId,
        LoggerHelpers::SuggestionType *pSuggestionType)
{
  HRESULT result; // eax
  LoggerHelpers::SuggestionType v8; // esi
  __int64 v9; // rdi
  int PropStringFromItem; // ebx
  wchar_t *v11; // rax
  const wchar_t *v12; // rax
  wchar_t *pszStringData; // rcx
  __int64 v14; // rdx
  wchar_t *v15; // rax
  const wchar_t *v16; // rax
  __int64 v17; // rdx
  wchar_t *v18; // rax
  const wchar_t *v19; // rax
  __int64 v20; // rdx
  wchar_t *v21; // rax
  const wchar_t *v22; // rax
  __int64 v23; // rdx
  wchar_t *v24; // rax
  const wchar_t *v25; // rax
  __int64 v26; // rdx
  wchar_t *v27; // rax
  const wchar_t *v28; // rax
  __int64 v29; // rdx
  wchar_t *v30; // rax
  const wchar_t *v31; // rax
  __int64 v32; // rdx
  wchar_t *v33; // rax
  const wchar_t *v34; // rax
  __int64 v35; // rdx
  wchar_t *v36; // rax
  const wchar_t *v37; // rax
  __int64 v38; // rdx
  wchar_t *v39; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTelemetryId; // [rsp+20h] [rbp-20h] BYREF
  LoggerHelpers::SuggestionType suggestionType; // [rsp+80h] [rbp+40h] BYREF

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
        v9 = 17LL;
        if ( !is_mul_ok(0x11uLL, 2uLL) )
          goto LABEL_83;
        PropStringFromItem = 0;
        v36 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
        if ( v36 )
        {
          spszTelemetryId._pszStringData = v36;
          spszTelemetryId._cchStringDataCapacity = 17LL;
          *v36 = 0;
          v37 = L"Charm.Local,21.1";
          pszStringData = spszTelemetryId._pszStringData;
          do
          {
            v38 = v9 - 1;
            if ( v9 == 1 )
              break;
            if ( !*v37 )
              break;
            *pszStringData++ = *v37++;
            --v9;
          }
          while ( v38 );
          goto LABEL_79;
        }
        goto LABEL_82;
      }
      if ( suggestionType != 8 )
      {
        switch ( suggestionType )
        {
          case 9:
            v9 = 17LL;
            if ( !is_mul_ok(0x11uLL, 2uLL) )
              goto LABEL_83;
            PropStringFromItem = 0;
            v33 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
            if ( v33 )
            {
              spszTelemetryId._pszStringData = v33;
              spszTelemetryId._cchStringDataCapacity = 17LL;
              *v33 = 0;
              v34 = L"Charm.Local,23.1";
              pszStringData = spszTelemetryId._pszStringData;
              do
              {
                v35 = v9 - 1;
                if ( v9 == 1 )
                  break;
                if ( !*v34 )
                  break;
                *pszStringData++ = *v34++;
                --v9;
              }
              while ( v35 );
              goto LABEL_79;
            }
            break;
          case 10:
            v9 = 17LL;
            if ( !is_mul_ok(0x11uLL, 2uLL) )
              goto LABEL_83;
            PropStringFromItem = 0;
            v30 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
            if ( v30 )
            {
              spszTelemetryId._pszStringData = v30;
              spszTelemetryId._cchStringDataCapacity = 17LL;
              *v30 = 0;
              v31 = L"Charm.Local,24.1";
              pszStringData = spszTelemetryId._pszStringData;
              do
              {
                v32 = v9 - 1;
                if ( v9 == 1 )
                  break;
                if ( !*v31 )
                  break;
                *pszStringData++ = *v31++;
                --v9;
              }
              while ( v32 );
              goto LABEL_79;
            }
            break;
          case 11:
            v9 = 17LL;
            if ( !is_mul_ok(0x11uLL, 2uLL) )
              goto LABEL_83;
            PropStringFromItem = 0;
            v27 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
            if ( v27 )
            {
              spszTelemetryId._pszStringData = v27;
              spszTelemetryId._cchStringDataCapacity = 17LL;
              *v27 = 0;
              v28 = L"Charm.Local,25.1";
              pszStringData = spszTelemetryId._pszStringData;
              do
              {
                v29 = v9 - 1;
                if ( v9 == 1 )
                  break;
                if ( !*v28 )
                  break;
                *pszStringData++ = *v28++;
                --v9;
              }
              while ( v29 );
              goto LABEL_79;
            }
            break;
          default:
            goto LABEL_50;
        }
        goto LABEL_82;
      }
    }
    else
    {
      if ( suggestionType == 6 )
      {
        v9 = 17LL;
        if ( !is_mul_ok(0x11uLL, 2uLL) )
          goto LABEL_83;
        PropStringFromItem = 0;
        v24 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
        if ( v24 )
        {
          spszTelemetryId._pszStringData = v24;
          spszTelemetryId._cchStringDataCapacity = 17LL;
          *v24 = 0;
          v25 = L"Charm.Local,20.1";
          pszStringData = spszTelemetryId._pszStringData;
          do
          {
            v26 = v9 - 1;
            if ( v9 == 1 )
              break;
            if ( !*v25 )
              break;
            *pszStringData++ = *v25++;
            --v9;
          }
          while ( v26 );
          goto LABEL_79;
        }
        goto LABEL_82;
      }
      if ( suggestionType < File )
        goto LABEL_50;
      if ( suggestionType > Protocol )
      {
        switch ( suggestionType )
        {
          case 2:
            v9 = 17LL;
            if ( !is_mul_ok(0x11uLL, 2uLL) )
              goto LABEL_83;
            PropStringFromItem = 0;
            v21 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
            if ( v21 )
            {
              spszTelemetryId._pszStringData = v21;
              spszTelemetryId._cchStringDataCapacity = 17LL;
              *v21 = 0;
              v22 = L"Charm.Local,16.1";
              pszStringData = spszTelemetryId._pszStringData;
              do
              {
                v23 = v9 - 1;
                if ( v9 == 1 )
                  break;
                if ( !*v22 )
                  break;
                *pszStringData++ = *v22++;
                --v9;
              }
              while ( v23 );
              goto LABEL_79;
            }
            break;
          case 3:
            v9 = 17LL;
            if ( !is_mul_ok(0x11uLL, 2uLL) )
              goto LABEL_83;
            PropStringFromItem = 0;
            v18 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
            if ( v18 )
            {
              spszTelemetryId._pszStringData = v18;
              spszTelemetryId._cchStringDataCapacity = 17LL;
              *v18 = 0;
              v19 = L"Charm.Local,17.1";
              pszStringData = spszTelemetryId._pszStringData;
              do
              {
                v20 = v9 - 1;
                if ( v9 == 1 )
                  break;
                if ( !*v19 )
                  break;
                *pszStringData++ = *v19++;
                --v9;
              }
              while ( v20 );
              goto LABEL_79;
            }
            break;
          case 4:
            v9 = 17LL;
            if ( is_mul_ok(0x11uLL, 2uLL) )
            {
              PropStringFromItem = 0;
              v15 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
              if ( v15 )
              {
                spszTelemetryId._pszStringData = v15;
                spszTelemetryId._cchStringDataCapacity = 17LL;
                *v15 = 0;
                v16 = L"Charm.Local,18.1";
                pszStringData = spszTelemetryId._pszStringData;
                do
                {
                  v17 = v9 - 1;
                  if ( v9 == 1 )
                    break;
                  if ( !*v16 )
                    break;
                  *pszStringData++ = *v16++;
                  --v9;
                }
                while ( v17 );
                goto LABEL_79;
              }
              break;
            }
            goto LABEL_83;
          case 5:
            v9 = 17LL;
            if ( is_mul_ok(0x11uLL, 2uLL) )
            {
              PropStringFromItem = 0;
              v11 = (wchar_t *)CoTaskMemAlloc(0x22uLL);
              if ( v11 )
              {
                spszTelemetryId._pszStringData = v11;
                spszTelemetryId._cchStringDataCapacity = 17LL;
                *v11 = 0;
                v12 = L"Charm.Local,19.1";
                pszStringData = spszTelemetryId._pszStringData;
                do
                {
                  v14 = v9 - 1;
                  if ( v9 == 1 )
                    break;
                  if ( !*v12 )
                    break;
                  *pszStringData++ = *v12++;
                  --v9;
                }
                while ( v14 );
LABEL_79:
                v39 = pszStringData - 1;
                if ( v9 )
                  v39 = pszStringData;
                *v39 = 0;
                spszTelemetryId._cchStringData = 16LL;
                goto LABEL_84;
              }
              break;
            }
LABEL_83:
            PropStringFromItem = -2147024362;
LABEL_84:
            if ( PropStringFromItem >= 0 )
            {
              *ppszTelemetryId = spszTelemetryId._pszStringData;
              memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
              if ( pSuggestionType )
                *pSuggestionType = v8;
            }
            goto LABEL_87;
          default:
LABEL_50:
            PropStringFromItem = -2147024809;
LABEL_87:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
            return PropStringFromItem;
        }
LABEL_82:
        PropStringFromItem = -2147024882;
        goto LABEL_84;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
    spszTelemetryId._cchStringData = -1LL;
    spszTelemetryId._cchStringDataCapacity = -1LL;
    PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                           pItem,
                           &PKEY_ConnectedSearch_TelemetryId,
                           &spszTelemetryId._pszStringData);
    goto LABEL_84;
  }
  return result;
}
