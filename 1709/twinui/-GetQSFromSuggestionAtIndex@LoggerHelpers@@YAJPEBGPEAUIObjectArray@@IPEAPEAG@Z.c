/*
 * XREFs of ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180208FB8
 * Callers:
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::operator() @ 0x1801EEBB4 (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x180208250 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180208748 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180208E6C (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x18020A24C (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetQSFromSuggestionAtIndex(
        const wchar_t *pszUILanguage,
        IObjectArray *pOrderedSuggestionsShown,
        unsigned int uIndex,
        wchar_t **ppszQSCode)
{
  int TypeFromSuggestionItem; // ebx
  unsigned __int64 cchStringDataCapacity; // r8
  __int64 v10; // rbx
  unsigned __int64 cchStringData; // rcx
  wchar_t *v12; // rax
  unsigned __int64 v13; // rdi
  wchar_t *v14; // rax
  wchar_t *pszStringData; // rcx
  const wchar_t *v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  wchar_t *v20; // rax
  unsigned __int64 v21; // rdi
  wchar_t *v22; // rax
  const wchar_t *v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rcx
  wchar_t *v27; // rax
  unsigned __int64 v28; // rdi
  wchar_t *v29; // rax
  const wchar_t *v30; // rax
  __int64 v31; // rdx
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // rcx
  wchar_t *v34; // rax
  unsigned __int64 v35; // rdi
  wchar_t *v36; // rax
  const wchar_t *v37; // rax
  __int64 v38; // rdx
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // rcx
  wchar_t *v41; // rax
  unsigned __int64 v42; // rdi
  wchar_t *v43; // rax
  const wchar_t *v44; // rax
  __int64 v45; // rdx
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // rcx
  wchar_t *v48; // rax
  unsigned __int64 v49; // rdi
  wchar_t *v50; // rax
  const wchar_t *v51; // rax
  __int64 v52; // rdx
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // rcx
  wchar_t *v55; // rax
  unsigned __int64 v56; // rdi
  wchar_t *v57; // rax
  const wchar_t *v58; // rax
  __int64 v59; // rdx
  unsigned __int64 v60; // r8
  unsigned __int64 v61; // rcx
  wchar_t *v62; // rax
  unsigned __int64 v63; // rdi
  wchar_t *v64; // rax
  const wchar_t *v65; // rax
  __int64 v66; // rdx
  unsigned __int64 v67; // r8
  unsigned __int64 v68; // rcx
  wchar_t *v69; // rax
  unsigned __int64 v70; // rdi
  wchar_t *v71; // rax
  const wchar_t *v72; // rax
  __int64 v73; // rdx
  bool v74; // zf
  wchar_t *v75; // rax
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
LABEL_256:
        *ppszQSCode = spszQSCode._pszStringData;
        memset(&spszQSCode, 0, sizeof(spszQSCode));
        goto LABEL_257;
      }
      if ( suggestionType <= 6 )
      {
        if ( suggestionType != 6 )
        {
          if ( suggestionType < File )
            goto LABEL_147;
          if ( suggestionType <= Protocol )
            goto LABEL_255;
          if ( suggestionType != 2 )
          {
            if ( suggestionType != 3 )
            {
              if ( suggestionType != 4 )
              {
                if ( suggestionType == 5 )
                {
                  cchStringDataCapacity = spszQSCode._cchStringDataCapacity;
                  v10 = 3LL;
                  if ( spszQSCode._cchStringDataCapacity != -1LL )
                  {
LABEL_20:
                    if ( !cchStringDataCapacity )
                      goto LABEL_21;
                    if ( cchStringDataCapacity >= 3 )
                    {
LABEL_33:
                      pszStringData = spszQSCode._pszStringData;
                      v16 = L"HT";
                      do
                      {
                        v17 = v10 - 1;
                        if ( v10 == 1 )
                          break;
                        if ( !*v16 )
                          break;
                        *pszStringData++ = *v16++;
                        --v10;
                      }
                      while ( v17 );
                      goto LABEL_252;
                    }
                    if ( is_mul_ok(cchStringDataCapacity, 2uLL) )
                    {
                      v13 = 2 * cchStringDataCapacity;
                      if ( 2 * cchStringDataCapacity < 3 )
                        v13 = 3LL;
                      v14 = (wchar_t *)CoTaskMemRealloc(spszQSCode._pszStringData, 2 * v13);
                      if ( !v14 )
                        goto LABEL_241;
                      spszQSCode._cchStringDataCapacity = v13;
                      spszQSCode._pszStringData = v14;
                      goto LABEL_33;
                    }
LABEL_236:
                    TypeFromSuggestionItem = -2147024362;
                    goto LABEL_255;
                  }
                  cchStringData = spszQSCode._cchStringData;
                  if ( spszQSCode._cchStringData == -1LL )
                  {
                    if ( !spszQSCode._pszStringData )
                    {
                      spszQSCode._cchStringData = 0LL;
                      goto LABEL_24;
                    }
                    cchStringData = spszQSCode._cchStringDataCapacity | spszQSCode._cchStringData;
                    do
                      ++cchStringData;
                    while ( spszQSCode._pszStringData[cchStringData] );
                    spszQSCode._cchStringData = cchStringData;
                  }
                  if ( spszQSCode._pszStringData )
                  {
                    cchStringDataCapacity = cchStringData + 1;
                    spszQSCode._cchStringDataCapacity = cchStringData + 1;
                    goto LABEL_20;
                  }
LABEL_24:
                  spszQSCode._cchStringDataCapacity = 0LL;
LABEL_21:
                  if ( !is_mul_ok(3uLL, 2uLL) )
                  {
                    TypeFromSuggestionItem = -2147024362;
                    goto LABEL_255;
                  }
                  v12 = (wchar_t *)CoTaskMemAlloc(6uLL);
                  if ( v12 )
                  {
                    spszQSCode._cchStringDataCapacity = 3LL;
                    spszQSCode._pszStringData = v12;
                    *v12 = 0;
                    goto LABEL_33;
                  }
LABEL_241:
                  TypeFromSuggestionItem = -2147024882;
                  goto LABEL_255;
                }
LABEL_147:
                TypeFromSuggestionItem = -2147024809;
                goto LABEL_257;
              }
              v18 = spszQSCode._cchStringDataCapacity;
              v10 = 3LL;
              if ( spszQSCode._cchStringDataCapacity != -1LL )
              {
LABEL_46:
                if ( v18 )
                {
                  if ( v18 < 3 )
                  {
                    if ( !is_mul_ok(v18, 2uLL) )
                      goto LABEL_236;
                    v21 = 2 * v18;
                    if ( 2 * v18 < 3 )
                      v21 = 3LL;
                    v22 = (wchar_t *)CoTaskMemRealloc(spszQSCode._pszStringData, 2 * v21);
                    if ( !v22 )
                      goto LABEL_241;
                    spszQSCode._cchStringDataCapacity = v21;
                    spszQSCode._pszStringData = v22;
                  }
                  goto LABEL_59;
                }
LABEL_47:
                if ( !is_mul_ok(3uLL, 2uLL) )
                {
                  TypeFromSuggestionItem = -2147024362;
                  goto LABEL_255;
                }
                v20 = (wchar_t *)CoTaskMemAlloc(6uLL);
                if ( !v20 )
                  goto LABEL_241;
                spszQSCode._cchStringDataCapacity = 3LL;
                spszQSCode._pszStringData = v20;
                *v20 = 0;
LABEL_59:
                pszStringData = spszQSCode._pszStringData;
                v23 = L"ST";
                do
                {
                  v24 = v10 - 1;
                  if ( v10 == 1 )
                    break;
                  if ( !*v23 )
                    break;
                  *pszStringData++ = *v23++;
                  --v10;
                }
                while ( v24 );
                goto LABEL_252;
              }
              v19 = spszQSCode._cchStringData;
              if ( spszQSCode._cchStringData == -1LL )
              {
                if ( !spszQSCode._pszStringData )
                {
                  spszQSCode._cchStringData = 0LL;
                  goto LABEL_50;
                }
                v19 = spszQSCode._cchStringDataCapacity | spszQSCode._cchStringData;
                do
                  ++v19;
                while ( spszQSCode._pszStringData[v19] );
                spszQSCode._cchStringData = v19;
              }
              if ( spszQSCode._pszStringData )
              {
                v18 = v19 + 1;
                spszQSCode._cchStringDataCapacity = v19 + 1;
                goto LABEL_46;
              }
LABEL_50:
              spszQSCode._cchStringDataCapacity = 0LL;
              goto LABEL_47;
            }
            v25 = spszQSCode._cchStringDataCapacity;
            v10 = 3LL;
            if ( spszQSCode._cchStringDataCapacity != -1LL )
            {
LABEL_72:
              if ( v25 )
              {
                if ( v25 < 3 )
                {
                  if ( !is_mul_ok(v25, 2uLL) )
                    goto LABEL_236;
                  v28 = 2 * v25;
                  if ( 2 * v25 < 3 )
                    v28 = 3LL;
                  v29 = (wchar_t *)CoTaskMemRealloc(spszQSCode._pszStringData, 2 * v28);
                  if ( !v29 )
                    goto LABEL_241;
                  spszQSCode._cchStringDataCapacity = v28;
                  spszQSCode._pszStringData = v29;
                }
                goto LABEL_85;
              }
LABEL_73:
              if ( !is_mul_ok(3uLL, 2uLL) )
              {
                TypeFromSuggestionItem = -2147024362;
                goto LABEL_255;
              }
              v27 = (wchar_t *)CoTaskMemAlloc(6uLL);
              if ( !v27 )
                goto LABEL_241;
              spszQSCode._cchStringDataCapacity = 3LL;
              spszQSCode._pszStringData = v27;
              *v27 = 0;
LABEL_85:
              pszStringData = spszQSCode._pszStringData;
              v30 = L"FL";
              do
              {
                v31 = v10 - 1;
                if ( v10 == 1 )
                  break;
                if ( !*v30 )
                  break;
                *pszStringData++ = *v30++;
                --v10;
              }
              while ( v31 );
              goto LABEL_252;
            }
            v26 = spszQSCode._cchStringData;
            if ( spszQSCode._cchStringData == -1LL )
            {
              if ( !spszQSCode._pszStringData )
              {
                spszQSCode._cchStringData = 0LL;
                goto LABEL_76;
              }
              v26 = spszQSCode._cchStringDataCapacity | spszQSCode._cchStringData;
              do
                ++v26;
              while ( spszQSCode._pszStringData[v26] );
              spszQSCode._cchStringData = v26;
            }
            if ( spszQSCode._pszStringData )
            {
              v25 = v26 + 1;
              spszQSCode._cchStringDataCapacity = v26 + 1;
              goto LABEL_72;
            }
LABEL_76:
            spszQSCode._cchStringDataCapacity = 0LL;
            goto LABEL_73;
          }
          v32 = spszQSCode._cchStringDataCapacity;
          v10 = 3LL;
          if ( spszQSCode._cchStringDataCapacity != -1LL )
          {
LABEL_98:
            if ( v32 )
            {
              if ( v32 < 3 )
              {
                if ( !is_mul_ok(v32, 2uLL) )
                  goto LABEL_236;
                v35 = 2 * v32;
                if ( 2 * v32 < 3 )
                  v35 = 3LL;
                v36 = (wchar_t *)CoTaskMemRealloc(spszQSCode._pszStringData, 2 * v35);
                if ( !v36 )
                  goto LABEL_241;
                spszQSCode._cchStringDataCapacity = v35;
                spszQSCode._pszStringData = v36;
              }
              goto LABEL_111;
            }
LABEL_99:
            if ( !is_mul_ok(3uLL, 2uLL) )
            {
              TypeFromSuggestionItem = -2147024362;
              goto LABEL_255;
            }
            v34 = (wchar_t *)CoTaskMemAlloc(6uLL);
            if ( !v34 )
              goto LABEL_241;
            spszQSCode._cchStringDataCapacity = 3LL;
            spszQSCode._pszStringData = v34;
            *v34 = 0;
LABEL_111:
            pszStringData = spszQSCode._pszStringData;
            v37 = L"PP";
            do
            {
              v38 = v10 - 1;
              if ( v10 == 1 )
                break;
              if ( !*v37 )
                break;
              *pszStringData++ = *v37++;
              --v10;
            }
            while ( v38 );
            goto LABEL_252;
          }
          v33 = spszQSCode._cchStringData;
          if ( spszQSCode._cchStringData == -1LL )
          {
            if ( !spszQSCode._pszStringData )
            {
              spszQSCode._cchStringData = 0LL;
              goto LABEL_102;
            }
            v33 = spszQSCode._cchStringDataCapacity | spszQSCode._cchStringData;
            do
              ++v33;
            while ( spszQSCode._pszStringData[v33] );
            spszQSCode._cchStringData = v33;
          }
          if ( spszQSCode._pszStringData )
          {
            v32 = v33 + 1;
            spszQSCode._cchStringDataCapacity = v33 + 1;
            goto LABEL_98;
          }
LABEL_102:
          spszQSCode._cchStringDataCapacity = 0LL;
          goto LABEL_99;
        }
        v39 = spszQSCode._cchStringDataCapacity;
        v10 = 3LL;
        if ( spszQSCode._cchStringDataCapacity != -1LL )
        {
LABEL_124:
          if ( v39 )
          {
            if ( v39 < 3 )
            {
              if ( !is_mul_ok(v39, 2uLL) )
                goto LABEL_236;
              v42 = 2 * v39;
              if ( 2 * v39 < 3 )
                v42 = 3LL;
              v43 = (wchar_t *)CoTaskMemRealloc(spszQSCode._pszStringData, 2 * v42);
              if ( !v43 )
                goto LABEL_241;
              spszQSCode._cchStringDataCapacity = v42;
              spszQSCode._pszStringData = v43;
            }
            goto LABEL_137;
          }
LABEL_125:
          if ( !is_mul_ok(3uLL, 2uLL) )
          {
            TypeFromSuggestionItem = -2147024362;
            goto LABEL_255;
          }
          v41 = (wchar_t *)CoTaskMemAlloc(6uLL);
          if ( !v41 )
            goto LABEL_241;
          spszQSCode._cchStringDataCapacity = 3LL;
          spszQSCode._pszStringData = v41;
          *v41 = 0;
LABEL_137:
          pszStringData = spszQSCode._pszStringData;
          v44 = L"BH";
          do
          {
            v45 = v10 - 1;
            if ( v10 == 1 )
              break;
            if ( !*v44 )
              break;
            *pszStringData++ = *v44++;
            --v10;
          }
          while ( v45 );
          goto LABEL_252;
        }
        v40 = spszQSCode._cchStringData;
        if ( spszQSCode._cchStringData == -1LL )
        {
          if ( !spszQSCode._pszStringData )
          {
            spszQSCode._cchStringData = 0LL;
            goto LABEL_128;
          }
          v40 = spszQSCode._cchStringDataCapacity | spszQSCode._cchStringData;
          do
            ++v40;
          while ( spszQSCode._pszStringData[v40] );
          spszQSCode._cchStringData = v40;
        }
        if ( spszQSCode._pszStringData )
        {
          v39 = v40 + 1;
          spszQSCode._cchStringDataCapacity = v40 + 1;
          goto LABEL_124;
        }
LABEL_128:
        spszQSCode._cchStringDataCapacity = 0LL;
        goto LABEL_125;
      }
      if ( suggestionType != 7 )
      {
        if ( suggestionType == 8 )
          goto LABEL_255;
        if ( suggestionType != 9 )
        {
          if ( suggestionType != 10 )
          {
            if ( suggestionType != 11 )
              goto LABEL_147;
            v46 = spszQSCode._cchStringDataCapacity;
            v10 = 3LL;
            if ( spszQSCode._cchStringDataCapacity != -1LL )
            {
LABEL_156:
              if ( v46 )
              {
                if ( v46 < 3 )
                {
                  if ( !is_mul_ok(v46, 2uLL) )
                    goto LABEL_236;
                  v49 = 2 * v46;
                  if ( 2 * v46 < 3 )
                    v49 = 3LL;
                  v50 = (wchar_t *)CoTaskMemRealloc(spszQSCode._pszStringData, 2 * v49);
                  if ( !v50 )
                    goto LABEL_241;
                  spszQSCode._cchStringDataCapacity = v49;
                  spszQSCode._pszStringData = v50;
                }
                goto LABEL_169;
              }
LABEL_157:
              if ( !is_mul_ok(3uLL, 2uLL) )
              {
                TypeFromSuggestionItem = -2147024362;
                goto LABEL_255;
              }
              v48 = (wchar_t *)CoTaskMemAlloc(6uLL);
              if ( !v48 )
                goto LABEL_241;
              spszQSCode._cchStringDataCapacity = 3LL;
              spszQSCode._pszStringData = v48;
              *v48 = 0;
LABEL_169:
              pszStringData = spszQSCode._pszStringData;
              v51 = L"CT";
              do
              {
                v52 = v10 - 1;
                if ( v10 == 1 )
                  break;
                if ( !*v51 )
                  break;
                *pszStringData++ = *v51++;
                --v10;
              }
              while ( v52 );
              goto LABEL_252;
            }
            v47 = spszQSCode._cchStringData;
            if ( spszQSCode._cchStringData == -1LL )
            {
              if ( !spszQSCode._pszStringData )
              {
                spszQSCode._cchStringData = 0LL;
                goto LABEL_160;
              }
              v47 = spszQSCode._cchStringDataCapacity | spszQSCode._cchStringData;
              do
                ++v47;
              while ( spszQSCode._pszStringData[v47] );
              spszQSCode._cchStringData = v47;
            }
            if ( spszQSCode._pszStringData )
            {
              v46 = v47 + 1;
              spszQSCode._cchStringDataCapacity = v47 + 1;
              goto LABEL_156;
            }
LABEL_160:
            spszQSCode._cchStringDataCapacity = 0LL;
            goto LABEL_157;
          }
          v53 = spszQSCode._cchStringDataCapacity;
          v10 = 3LL;
          if ( spszQSCode._cchStringDataCapacity != -1LL )
          {
LABEL_182:
            if ( v53 )
            {
              if ( v53 < 3 )
              {
                if ( !is_mul_ok(v53, 2uLL) )
                  goto LABEL_236;
                v56 = 2 * v53;
                if ( 2 * v53 < 3 )
                  v56 = 3LL;
                v57 = (wchar_t *)CoTaskMemRealloc(spszQSCode._pszStringData, 2 * v56);
                if ( !v57 )
                  goto LABEL_241;
                spszQSCode._cchStringDataCapacity = v56;
                spszQSCode._pszStringData = v57;
              }
              goto LABEL_195;
            }
LABEL_183:
            if ( !is_mul_ok(3uLL, 2uLL) )
            {
              TypeFromSuggestionItem = -2147024362;
              goto LABEL_255;
            }
            v55 = (wchar_t *)CoTaskMemAlloc(6uLL);
            if ( !v55 )
              goto LABEL_241;
            spszQSCode._cchStringDataCapacity = 3LL;
            spszQSCode._pszStringData = v55;
            *v55 = 0;
LABEL_195:
            pszStringData = spszQSCode._pszStringData;
            v58 = L"IS";
            do
            {
              v59 = v10 - 1;
              if ( v10 == 1 )
                break;
              if ( !*v58 )
                break;
              *pszStringData++ = *v58++;
              --v10;
            }
            while ( v59 );
            goto LABEL_252;
          }
          v54 = spszQSCode._cchStringData;
          if ( spszQSCode._cchStringData == -1LL )
          {
            if ( !spszQSCode._pszStringData )
            {
              spszQSCode._cchStringData = 0LL;
              goto LABEL_186;
            }
            v54 = spszQSCode._cchStringDataCapacity | spszQSCode._cchStringData;
            do
              ++v54;
            while ( spszQSCode._pszStringData[v54] );
            spszQSCode._cchStringData = v54;
          }
          if ( spszQSCode._pszStringData )
          {
            v53 = v54 + 1;
            spszQSCode._cchStringDataCapacity = v54 + 1;
            goto LABEL_182;
          }
LABEL_186:
          spszQSCode._cchStringDataCapacity = 0LL;
          goto LABEL_183;
        }
        v60 = spszQSCode._cchStringDataCapacity;
        v10 = 3LL;
        if ( spszQSCode._cchStringDataCapacity != -1LL )
        {
LABEL_208:
          if ( v60 )
          {
            if ( v60 < 3 )
            {
              if ( !is_mul_ok(v60, 2uLL) )
                goto LABEL_236;
              v63 = 2 * v60;
              if ( 2 * v60 < 3 )
                v63 = 3LL;
              v64 = (wchar_t *)CoTaskMemRealloc(spszQSCode._pszStringData, 2 * v63);
              if ( !v64 )
                goto LABEL_241;
              spszQSCode._cchStringDataCapacity = v63;
              spszQSCode._pszStringData = v64;
            }
            goto LABEL_221;
          }
LABEL_209:
          if ( !is_mul_ok(3uLL, 2uLL) )
          {
            TypeFromSuggestionItem = -2147024362;
            goto LABEL_255;
          }
          v62 = (wchar_t *)CoTaskMemAlloc(6uLL);
          if ( !v62 )
            goto LABEL_241;
          spszQSCode._cchStringDataCapacity = 3LL;
          spszQSCode._pszStringData = v62;
          *v62 = 0;
LABEL_221:
          pszStringData = spszQSCode._pszStringData;
          v65 = L"MU";
          do
          {
            v66 = v10 - 1;
            if ( v10 == 1 )
              break;
            if ( !*v65 )
              break;
            *pszStringData++ = *v65++;
            --v10;
          }
          while ( v66 );
          goto LABEL_252;
        }
        v61 = spszQSCode._cchStringData;
        if ( spszQSCode._cchStringData == -1LL )
        {
          if ( !spszQSCode._pszStringData )
          {
            spszQSCode._cchStringData = 0LL;
            goto LABEL_212;
          }
          v61 = spszQSCode._cchStringDataCapacity | spszQSCode._cchStringData;
          do
            ++v61;
          while ( spszQSCode._pszStringData[v61] );
          spszQSCode._cchStringData = v61;
        }
        if ( spszQSCode._pszStringData )
        {
          v60 = v61 + 1;
          spszQSCode._cchStringDataCapacity = v61 + 1;
          goto LABEL_208;
        }
LABEL_212:
        spszQSCode._cchStringDataCapacity = 0LL;
        goto LABEL_209;
      }
      v67 = spszQSCode._cchStringDataCapacity;
      v10 = 3LL;
      if ( spszQSCode._cchStringDataCapacity != -1LL )
      {
LABEL_234:
        if ( v67 )
        {
          if ( v67 < 3 )
          {
            if ( !is_mul_ok(v67, 2uLL) )
              goto LABEL_236;
            v70 = 2 * v67;
            if ( 2 * v67 < 3 )
              v70 = 3LL;
            v71 = (wchar_t *)CoTaskMemRealloc(spszQSCode._pszStringData, 2 * v70);
            if ( !v71 )
              goto LABEL_241;
            spszQSCode._cchStringDataCapacity = v70;
            spszQSCode._pszStringData = v71;
          }
LABEL_248:
          pszStringData = spszQSCode._pszStringData;
          v72 = L"SI";
          do
          {
            v73 = v10 - 1;
            if ( v10 == 1 )
              break;
            if ( !*v72 )
              break;
            *pszStringData++ = *v72++;
            --v10;
          }
          while ( v73 );
LABEL_252:
          v74 = v10 == 0;
          v75 = pszStringData - 1;
          TypeFromSuggestionItem = 0;
          if ( !v74 )
            v75 = pszStringData;
          *v75 = 0;
          spszQSCode._cchStringData = 2LL;
LABEL_255:
          if ( TypeFromSuggestionItem >= 0 )
            goto LABEL_256;
LABEL_257:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQSCode);
          goto LABEL_258;
        }
LABEL_235:
        if ( !is_mul_ok(3uLL, 2uLL) )
          goto LABEL_236;
        v69 = (wchar_t *)CoTaskMemAlloc(6uLL);
        if ( !v69 )
          goto LABEL_241;
        spszQSCode._cchStringDataCapacity = 3LL;
        spszQSCode._pszStringData = v69;
        *v69 = 0;
        goto LABEL_248;
      }
      v68 = spszQSCode._cchStringData;
      if ( spszQSCode._cchStringData == -1LL )
      {
        if ( !spszQSCode._pszStringData )
        {
          spszQSCode._cchStringData = 0LL;
          goto LABEL_238;
        }
        v68 = spszQSCode._cchStringDataCapacity | spszQSCode._cchStringData;
        do
          ++v68;
        while ( spszQSCode._pszStringData[v68] );
        spszQSCode._cchStringData = v68;
      }
      if ( spszQSCode._pszStringData )
      {
        v67 = v68 + 1;
        spszQSCode._cchStringDataCapacity = v68 + 1;
        goto LABEL_234;
      }
LABEL_238:
      spszQSCode._cchStringDataCapacity = 0LL;
      goto LABEL_235;
    }
  }
LABEL_258:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSuggestionItem);
  return (unsigned int)TypeFromSuggestionItem;
}
