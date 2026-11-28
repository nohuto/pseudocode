/*
 * XREFs of ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18058B5F8
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1803262F0 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18058C7C4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F2590 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18015B8FC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18015BA2C (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18015BC14 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x1804008FC (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ??1CShallowContainerIterator@@QEAA@XZ @ 0x180400B0C (--1CShallowContainerIterator@@QEAA@XZ.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18040131C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18058CA0C (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18058CC98 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18058D07C (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18058DA98 (-_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x18058DB90 (PCSetting--s_IsSettingItem.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18058E49C (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall GetItemHistoryIdentity(
        const unsigned __int16 *a1,
        struct IShellItem *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        unsigned __int16 **a4,
        enum ConnectedSearchHistoryType *a5)
{
  enum ConnectedSearchHistoryType *v5; // r13
  unsigned __int16 **v6; // r15
  const unsigned __int16 *v8; // rbx
  int HashFromConnectedSearchSuggestion; // esi
  int v10; // r14d
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rax
  enum GETPROPERTYSTOREFLAGS v14; // esi
  int v15; // eax
  int PCSettingsCommandStringFromItem; // eax
  BYTE *v17; // rcx
  BYTE *v18; // rsi
  void *v19; // rbx
  const WCHAR *v20; // r15
  BYTE *v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  enum GETPROPERTYSTOREFLAGS v25; // esi
  struct IShellItemVtbl *lpVtbl; // rax
  LPWSTR v27; // rbx
  LPWSTR lpsz[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h]
  LPWSTR v35; // [rsp+70h] [rbp-90h] BYREF
  DWORD v36[2]; // [rsp+78h] [rbp-88h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  BYTE *pbData; // [rsp+88h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  LPWSTR v41; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v42[2]; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  __int64 v44; // [rsp+C0h] [rbp-40h] BYREF
  LPCWSTR v45; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  struct IShellItem2 *v48; // [rsp+E0h] [rbp-20h] BYREF
  struct IShellItem *v49; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-10h] BYREF
  void *v51; // [rsp+F8h] [rbp-8h] BYREF
  ULONG v52; // [rsp+100h] [rbp+0h] BYREF
  __int64 v53; // [rsp+108h] [rbp+8h] BYREF
  wchar_t *String1; // [rsp+110h] [rbp+10h] BYREF
  __int64 v55; // [rsp+118h] [rbp+18h]
  __int64 v56; // [rsp+120h] [rbp+20h]
  LPCWSTR v57; // [rsp+128h] [rbp+28h] BYREF
  __int64 v58; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+138h] [rbp+38h]
  LPCWSTR pszStr1; // [rsp+140h] [rbp+40h] BYREF
  __int64 v61; // [rsp+148h] [rbp+48h]
  __int64 v62; // [rsp+150h] [rbp+50h]
  unsigned __int16 *v63; // [rsp+158h] [rbp+58h] BYREF
  __int64 v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]
  enum GETPROPERTYSTOREFLAGS pbHash; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 **v68; // [rsp+1C8h] [rbp+C8h] BYREF

  v68 = a4;
  pbHash = a3;
  v5 = a5;
  *a4 = 0LL;
  v6 = a4;
  v8 = a1;
  if ( v5 )
    *(_DWORD *)v5 = 0;
  v35 = 0LL;
  *(_QWORD *)v36 = 0LL;
  v37 = 0LL;
  HashFromConnectedSearchSuggestion = -2147024809;
  v10 = 0;
  pbHash = GPS_DEFAULT;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v53, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v53,
              a2,
              8u,
              (__int64)&PKEY_ItemNameDisplay,
              1u) >= 0 )
  {
    v41 = 0LL;
    *(GUID *)lpsz = PKEY_ItemNameDisplay.fmtid;
    *(_QWORD *)v42 = 0LL;
    v43 = 0LL;
    LODWORD(v30) = PKEY_ItemNameDisplay.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
    v11 = -1LL;
    *(_QWORD *)v42 = -1LL;
    v43 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v53,
                (__int128 *)lpsz,
                (unsigned __int16 **)&v41) < 0 )
    {
LABEL_113:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
      if ( HashFromConnectedSearchSuggestion >= 0 )
      {
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                              &v35,
                                              (__int64)L"_%s",
                                              v8);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v35);
          v27 = v35;
          CharLowerBuffW(v35, v36[0]);
          v35 = 0LL;
          v37 = 0LL;
          *(_QWORD *)v36 = 0LL;
          *v6 = (unsigned __int16 *)v27;
          if ( v5 )
            *(_DWORD *)v5 = v10;
        }
      }
      goto LABEL_117;
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v31, 0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v31,
                a2,
                8u,
                (__int64)&unk_1806CBBA0,
                0xDu) < 0 )
    {
LABEL_112:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v31);
      goto LABEL_113;
    }
    String1 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    pszStr1 = 0LL;
    v61 = 0LL;
    v62 = 0LL;
    *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
    LODWORD(v30) = 25;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    v61 = -1LL;
    v62 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v31,
                (__int128 *)lpsz,
                (unsigned __int16 **)&pszStr1) >= 0
      && !StrCmpCW(pszStr1, L"ConnectedSearchHistoryProvider") )
    {
      LODWORD(v30) = 8;
      *(_OWORD *)lpsz = PKEY_ItemId;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
      v55 = -1LL;
      v56 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v31, (__int128 *)lpsz, &String1) >= 0 )
      {
        _TypeFromId(String1, (enum ConnectedSearchHistoryType *)&pbHash);
        v10 = pbHash;
        if ( pbHash )
        {
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                                (__int64)&v35,
                                                &String1);
LABEL_111:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
          goto LABEL_112;
        }
      }
    }
    LODWORD(v30) = 2;
    *(_OWORD *)lpsz = PKEY_ConnectedSearch_Type;
    v63 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v31, (__int128 *)lpsz, &v52) >= 0 )
    {
      if ( ((v52 - 5) & 0xFFFFFFFC) == 0 && v52 != 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        *(_QWORD *)v36 = -1LL;
        v37 = -1LL;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              L"txt_",
                                              (const unsigned __int16 *)v41,
                                              (const struct CPropertyStoreHelper *)&v31,
                                              (unsigned __int16 **)&v35);
        if ( HashFromConnectedSearchSuggestion >= 0 )
          v10 = 1;
        goto LABEL_110;
      }
      switch ( v52 )
      {
        case 0xCu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
          *(_QWORD *)v36 = -1LL;
          v37 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"showall_",
                                                (const unsigned __int16 *)v41,
                                                (const struct CPropertyStoreHelper *)&v31,
                                                (unsigned __int16 **)&v35);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 12;
          goto LABEL_110;
        case 6u:
          pbData = 0LL;
          *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
          *(_QWORD *)cchLength = 0LL;
          v40 = 0LL;
          LODWORD(v30) = PKEY_Link_TargetUrl.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v40 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v31,
                      (__int128 *)lpsz,
                      (unsigned __int16 **)&pbData) >= 0 )
          {
            v10 = 4;
            pbHash = GPS_DEFAULT;
            do
              ++v11;
            while ( *(_WORD *)&pbData[2 * v11] );
            HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
            HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (unsigned __int16 **)&v35,
                                                  L"site_%u",
                                                  (unsigned int)pbHash);
          }
          break;
        case 0xBu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
          *(_QWORD *)v36 = -1LL;
          v37 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"rich_",
                                                (const unsigned __int16 *)v41,
                                                (const struct CPropertyStoreHelper *)&v31,
                                                (unsigned __int16 **)&v35);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 11;
          goto LABEL_110;
        default:
          LODWORD(v30) = 21;
          *(_OWORD *)lpsz = PKEY_ConnectedSearch_HistoryTitle;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v63);
          v64 = -1LL;
          v65 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v31, (__int128 *)lpsz, &v63) < 0 )
          {
LABEL_110:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v63);
            v8 = a1;
            goto LABEL_111;
          }
          pbData = 0LL;
          *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
          *(_QWORD *)cchLength = 0LL;
          v40 = 0LL;
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          LODWORD(v30) = PKEY_AppUserModel_ID.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v40 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v31,
                      (__int128 *)lpsz,
                      (unsigned __int16 **)&pbData) < 0 )
          {
            LODWORD(v30) = PKEY_ItemUrl.pid;
            *(GUID *)lpsz = PKEY_ItemUrl.fmtid;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
            v33 = -1LL;
            v34 = -1LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v31,
                        (__int128 *)lpsz,
                        (unsigned __int16 **)&v32) < 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
              *(_QWORD *)v36 = -1LL;
              v37 = -1LL;
              if ( (int)_GetHashFromActionInformation(
                          a2,
                          (const struct CPropertyStoreHelper *)&v31,
                          (unsigned __int16 **)&v35) >= 0 )
              {
                v10 = 8;
                HashFromConnectedSearchSuggestion = 0;
              }
            }
            else
            {
              v10 = 8;
              pbHash = GPS_DEFAULT;
              do
                ++v11;
              while ( v32[v11] );
              HashData((BYTE *)v32, 2 * v11, (BYTE *)&pbHash, 4u);
              HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                    (unsigned __int16 **)&v35,
                                                    L"act_%u",
                                                    (unsigned int)pbHash);
            }
          }
          else
          {
            v10 = 8;
            v45 = 0LL;
            *(_OWORD *)lpsz = PKEY_AppUserModel_ActivationContext;
            v46 = 0LL;
            v47 = 0LL;
            LODWORD(v30) = 20;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
            v46 = -1LL;
            v47 = -1LL;
            v12 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v31,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v45);
            pbHash = GPS_DEFAULT;
            if ( v12 < 0 )
            {
              do
                ++v11;
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (unsigned __int16 **)&v35,
                      L"act_%u",
                      (unsigned int)pbHash);
            }
            else
            {
              v13 = -1LL;
              do
                ++v13;
              while ( v45[v13] );
              HashData((BYTE *)v45, 2 * v13, (BYTE *)&pbHash, 4u);
              v14 = pbHash;
              LODWORD(v68) = 0;
              do
                ++v11;
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&v68, 4u);
              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (unsigned __int16 **)&v35,
                      L"act_%u_%u",
                      (unsigned int)v68,
                      (unsigned int)v14);
            }
            HashFromConnectedSearchSuggestion = v15;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      goto LABEL_110;
    }
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v44) >= 0
      && (unsigned __int8)PCSetting::s_IsSettingItem(v44) )
    {
      v32 = 0LL;
      v10 = 3;
      v33 = 0LL;
      v34 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v33 = -1LL;
      v34 = -1LL;
      PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, v44, &v32);
      pbHash = GPS_DEFAULT;
      v17 = (BYTE *)L"PC Setting";
      if ( PCSettingsCommandStringFromItem >= 0 )
        v17 = (BYTE *)v32;
      do
        ++v11;
      while ( *(_WORD *)&v17[2 * v11] );
      HashData(v17, 2 * v11, (BYTE *)&pbHash, 4u);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            (unsigned __int16 **)&v35,
                                            L"set_%u",
                                            (unsigned int)pbHash);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      goto LABEL_109;
    }
    v51 = 0LL;
    *(_OWORD *)lpsz = PKEY_AppUserModel_BestShortcut;
    LODWORD(v30) = 10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                (__int64)&v31,
                (__int64)lpsz,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v51) >= 0 )
    {
      pbData = 0LL;
      *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
      *(_QWORD *)cchLength = 0LL;
      v40 = 0LL;
      LODWORD(v30) = PKEY_AppUserModel_ID.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      v40 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v31,
                  (__int128 *)lpsz,
                  (unsigned __int16 **)&pbData) < 0 )
      {
        lpsz[0] = 0LL;
        lpsz[1] = 0LL;
        v30 = 0LL;
        v19 = v51;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
        lpsz[1] = (LPWSTR)-1LL;
        v30 = -1LL;
        if ( (*(int (__fastcall **)(void *, __int64, LPWSTR *))(*(_QWORD *)v19 + 40LL))(v19, 2147844096LL, lpsz) >= 0 )
        {
          v10 = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(lpsz);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(lpsz);
          CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( lpsz[0][v11] );
          HashData((BYTE *)lpsz[0], 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (unsigned __int16 **)&v35,
                                                L"app_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
      }
      else
      {
        v10 = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pbData);
        v18 = pbData;
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = GPS_DEFAULT;
        do
          ++v11;
        while ( *(_WORD *)&v18[2 * v11] );
        HashData(v18, 2 * v11, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (unsigned __int16 **)&v35,
                                              L"appid_%u",
                                              (unsigned int)pbHash);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      goto LABEL_108;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
    *(_QWORD *)v36 = -1LL;
    v37 = -1LL;
    if ( (int)_GetHashFromActionInformation(a2, (const struct CPropertyStoreHelper *)&v31, (unsigned __int16 **)&v35) >= 0 )
    {
      v10 = 8;
      HashFromConnectedSearchSuggestion = 0;
LABEL_108:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
LABEL_109:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      goto LABEL_110;
    }
    v57 = 0LL;
    *(GUID *)lpsz = PKEY_ItemType.fmtid;
    v58 = 0LL;
    v59 = 0LL;
    LODWORD(v30) = PKEY_ItemType.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
    v58 = -1LL;
    v59 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v31,
                (__int128 *)lpsz,
                (unsigned __int16 **)&v57) >= 0 )
    {
      v20 = v57;
      if ( StrCmpCW(v57, L"historyitem") && StrCmpCW(v20, L"favoriteitem") && StrCmpCW(v20, L".url") )
      {
        if ( !StrCmpCW(v20, L"Search.Contact") )
        {
          v10 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v41);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v41);
          v21 = (BYTE *)v41;
          CharLowerBuffW(v41, v42[0]);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( *(_WORD *)&v21[2 * v11] );
          HashData(v21, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (unsigned __int16 **)&v35,
                                                L"txt_%u",
                                                (unsigned int)pbHash);
LABEL_107:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v57);
          v6 = v68;
          goto LABEL_108;
        }
      }
      else
      {
        LODWORD(v30) = PKEY_Link_TargetUrl.pid;
        *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v31,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v32) >= 0 )
        {
          v10 = 4;
          pbHash = GPS_DEFAULT;
          v22 = -1LL;
          do
            ++v22;
          while ( v32[v22] );
          HashData((BYTE *)v32, 2 * v22, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (unsigned __int16 **)&v35,
                                                L"site_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        if ( v10 )
          goto LABEL_107;
      }
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v50, 0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v50, a2, 8u, (__int64)&unk_1806CBCA8, 2u) >= 0 )
    {
      v45 = 0LL;
      *(GUID *)lpsz = PKEY_ItemType.fmtid;
      v46 = 0LL;
      v47 = 0LL;
      LODWORD(v30) = PKEY_ItemType.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      v46 = -1LL;
      v47 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v50,
                  (__int128 *)lpsz,
                  (unsigned __int16 **)&v45) >= 0
        && !StrCmpCW(v45, L"MusicSearch.CollectionResult") )
      {
        v32 = 0LL;
        *(_OWORD *)lpsz = PKEY_ConnectedSearch_SuggestionDetailText;
        v33 = 0LL;
        v34 = 0LL;
        LODWORD(v30) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v50,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v32) >= 0 )
        {
          v49 = 0LL;
          *(_OWORD *)lpsz = PKEY_DelegateIDList;
          LODWORD(v30) = 32;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v49);
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                      (__int64)&v31,
                      (__int64)lpsz,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&v49) >= 0 )
          {
            CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&pbData, v49, 96);
            v48 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
            if ( CShallowContainerIterator::Next((CShallowContainerIterator *)&pbData, &v48) )
            {
              lpsz[0] = 0LL;
              lpsz[1] = 0LL;
              v30 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
              lpsz[1] = (LPWSTR)-1LL;
              v30 = -1LL;
              if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPWSTR *))v48->lpVtbl->GetDisplayName)(
                     v48,
                     2147844096LL,
                     lpsz) >= 0 )
              {
                v10 = 7;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(lpsz);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(lpsz);
                CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
                v23 = -1LL;
                pbHash = GPS_DEFAULT;
                do
                  ++v23;
                while ( lpsz[0][v23] );
                HashData((BYTE *)lpsz[0], 2 * v23, (BYTE *)&pbHash, 4u);
                v24 = -1LL;
                v25 = pbHash;
                LODWORD(a5) = 0;
                do
                  ++v24;
                while ( v32[v24] );
                HashData((BYTE *)v32, 2 * v24, (BYTE *)&a5, 4u);
                HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                      (unsigned __int16 **)&v35,
                                                      L"mus_%u_%u",
                                                      (unsigned int)a5,
                                                      (unsigned int)v25);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
            CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)&pbData);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v49);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v50);
    if ( !v10 )
    {
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v40 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      lpVtbl = a2->lpVtbl;
      *(_QWORD *)cchLength = -1LL;
      v40 = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, BYTE **))lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             &pbData) < 0 )
      {
        v32 = 0LL;
        *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
        v33 = 0LL;
        v34 = 0LL;
        LODWORD(v30) = 25;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v31,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v32) >= 0
          && !StrCmpCW(v32, L"LocalPathSearchProvider") )
        {
          v10 = 6;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v41);
          CharLowerBuffW(v41, v42[0]);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v41);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( v41[v11] );
          HashData((BYTE *)v41, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (unsigned __int16 **)&v35,
                                                L"file_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      }
      else
      {
        v10 = 6;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&pbData);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pbData);
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = GPS_DEFAULT;
        do
          ++v11;
        while ( *(_WORD *)&pbData[2 * v11] );
        HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (unsigned __int16 **)&v35,
                                              L"file_%u",
                                              (unsigned int)pbHash);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    }
    goto LABEL_107;
  }
LABEL_117:
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v53);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  return (unsigned int)HashFromConnectedSearchSuggestion;
}
