/*
 * XREFs of ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x18020EC38
 * Callers:
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x1801EE25C (_lambda_0ec8bffbc229fcaa41d92656f7bcf71e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z @ 0x18020F8B4 (-SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z.c)
 */

__int64 __fastcall CSettingsManager::DownloadSettingsStrings(
        CSettingsManager *this,
        const wchar_t *pszUILanguage,
        const wchar_t *pszHomeRegion)
{
  int XmlReader; // ebx
  char v5; // si
  char v6; // di
  int v7; // eax
  CSettingsManager *v8; // rcx
  CSettingsManager *v9; // rcx
  CSettingsManager *v10; // rcx
  unsigned int uiDepth; // [rsp+40h] [rbp-40h] BYREF
  unsigned int uiCchNode; // [rsp+44h] [rbp-3Ch] BYREF
  Microsoft::WRL::ComPtr<IXmlReader> spReader; // [rsp+48h] [rbp-38h] BYREF
  const wchar_t *pszNodeName; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+58h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrlParameter; // [rsp+60h] [rbp-20h] BYREF
  XmlNodeType type; // [rsp+C8h] [rbp+48h] BYREF

  spStream.ptr_ = 0LL;
  memset(&spszUrlParameter, 0, sizeof(spszUrlParameter));
  XmlReader = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &spszUrlParameter,
                L"?setlang=%s&cc=%s",
                pszUILanguage,
                pszHomeRegion);
  if ( XmlReader >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
    XmlReader = CConnectedSearchTransport::_HttpRequest(
                  this->_spTransport.ptr_,
                  7u,
                  L"GET",
                  spszUrlParameter._pszStringData,
                  0LL,
                  Default,
                  0LL,
                  &spStream.ptr_);
    if ( XmlReader >= 0 )
    {
      spReader.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spReader);
      XmlReader = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, (void **)&spReader.ptr_, 0LL);
      if ( XmlReader >= 0 )
      {
        XmlReader = spReader.ptr_->SetInput(spReader.ptr_, spStream.ptr_);
        if ( XmlReader >= 0 )
        {
          v5 = 0;
          v6 = 0;
          while ( !spReader.ptr_->IsEOF(spReader.ptr_) )
          {
            type = XmlNodeType_None;
            pszNodeName = 0LL;
            uiCchNode = 0;
            uiDepth = 0;
            v7 = spReader.ptr_->Read(spReader.ptr_, &type);
            XmlReader = v7;
            if ( v7 == 1 )
            {
              XmlReader = 0;
              break;
            }
            if ( v7 >= 0 )
            {
              XmlReader = spReader.ptr_->GetLocalName(spReader.ptr_, &pszNodeName, &uiCchNode);
              if ( XmlReader >= 0 )
              {
                XmlReader = spReader.ptr_->GetDepth(spReader.ptr_, &uiDepth);
                if ( XmlReader >= 0 )
                {
                  if ( type == XmlNodeType_Element )
                  {
                    if ( uiDepth )
                    {
                      if ( uiDepth == 1 )
                      {
                        if ( CompareStringOrdinal(pszNodeName, -1, L"termsOfUse", -1, 0) == 2 )
                        {
                          XmlReader = CSettingsManager::SaveSettingsStrings(
                                        v8,
                                        spReader.ptr_,
                                        0LL,
                                        L"ConnectedSearchTOUUrl");
                        }
                        else if ( CompareStringOrdinal(pszNodeName, -1, L"impressum", -1, 0) == 2 )
                        {
                          XmlReader = CSettingsManager::SaveSettingsStrings(
                                        v9,
                                        spReader.ptr_,
                                        L"ConnectedSearchImpressumTitle",
                                        L"ConnectedSearchImpressumUrl");
                          v5 = 1;
                        }
                        else if ( CompareStringOrdinal(pszNodeName, -1, L"icp", -1, 0) == 2 )
                        {
                          XmlReader = CSettingsManager::SaveSettingsStrings(
                                        v10,
                                        spReader.ptr_,
                                        L"ConnectedSearchICPTitle",
                                        0LL);
                          v6 = 1;
                        }
                      }
                    }
                    else if ( CompareStringOrdinal(pszNodeName, -1, L"settings", -1, 0) != 2 )
                    {
                      XmlReader = -2147467259;
                    }
                  }
                  else if ( type == XmlNodeType_EndElement
                         && uiDepth == 1
                         && CompareStringOrdinal(pszNodeName, -1, L"settings", -1, 0) != 2 )
                  {
                    XmlReader = -2147467259;
                  }
                  if ( XmlReader >= 0 )
                    continue;
                }
              }
            }
            break;
          }
          if ( !v5 )
          {
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchImpressumTitle");
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchImpressumUrl");
          }
          if ( !v6 )
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchICPTitle");
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spReader);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrlParameter);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spStream);
  return (unsigned int)XmlReader;
}
