/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18021CC74
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z @ 0x1802089C8 (--$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Micros.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x18021A610 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18021B748 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18021BA6C (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18021BBA4 (-GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18021D680 (-_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CTemplateDownloader::RuntimeClassInitialize(CTemplateDownloader *this, IAppLayoutItem *pTransport)
{
  int SystemDirectoryPath; // ebx
  HANDLE FirstFile; // r15
  __int64 v5; // rcx
  bool v6; // al
  wchar_t *cFileName; // rbp
  wchar_t *pszStringData; // r8
  HANDLE v9; // r15
  __int64 v10; // rcx
  bool v11; // si
  wchar_t *v12; // rbp
  bool v13; // sf
  __int64 result; // rax
  int fResult[4]; // [rsp+30h] [rbp-4A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-498h] BYREF
  wchar_t pszPathOut[264]; // [rsp+290h] [rbp-248h] BYREF

  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spTransport,
    pTransport);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszSystemPath);
  this->_spszSystemPath._cchStringData = -1LL;
  this->_spszSystemPath._cchStringDataCapacity = -1LL;
  SystemDirectoryPath = TemplateDownloadHelpers::GetSystemDirectoryPath(&this->_spszSystemPath._pszStringData);
  if ( SystemDirectoryPath >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszLocalOverridePath);
    this->_spszLocalOverridePath._cchStringData = -1LL;
    this->_spszLocalOverridePath._cchStringDataCapacity = -1LL;
    SystemDirectoryPath = TemplateDownloadHelpers::GetLocalDirectoryPath(&this->_spszLocalOverridePath._pszStringData);
    if ( SystemDirectoryPath >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszDownloadedPath);
      this->_spszDownloadedPath._cchStringData = -1LL;
      this->_spszDownloadedPath._cchStringDataCapacity = -1LL;
      SystemDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(&this->_spszDownloadedPath._pszStringData);
      if ( SystemDirectoryPath >= 0 )
      {
        SystemDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, this->_spszSystemPath._pszStringData, L"*.xaml");
        if ( SystemDirectoryPath >= 0 )
        {
          FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
          if ( FirstFile != (HANDLE)-1LL )
          {
            do
            {
              PathRemoveExtensionW(FindFileData.cFileName);
              v5 = -1LL;
              do
                ++v5;
              while ( FindFileData.cFileName[v5] );
              v6 = v5 && FindFileData.cFileName[0] == 33;
              cFileName = FindFileData.cFileName;
              if ( v6 )
                cFileName = &FindFileData.cFileName[1];
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                      &this->_sprgAvailableTemplates,
                                      cFileName);
              if ( SystemDirectoryPath < 0 )
                break;
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(&this->_sprgSystemTemplates, cFileName);
              if ( SystemDirectoryPath < 0 )
                break;
            }
            while ( FindNextFileW(FirstFile, &FindFileData) );
            FindClose(FirstFile);
          }
        }
        if ( SystemDirectoryPath >= 0 )
        {
          pszStringData = this->_spszDownloadedPath._pszStringData;
          this->_cLocalTemplates = this->_sprgAvailableTemplates._celem;
          SystemDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, pszStringData, L"*.dll");
          if ( SystemDirectoryPath >= 0 )
          {
            v9 = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
            if ( v9 != (HANDLE)-1LL )
            {
              do
              {
                PathRemoveExtensionW(FindFileData.cFileName);
                v10 = -1LL;
                do
                  ++v10;
                while ( FindFileData.cFileName[v10] );
                v11 = v10 && FindFileData.cFileName[0] == 33;
                v12 = FindFileData.cFileName;
                if ( v11 )
                  v12 = &FindFileData.cFileName[1];
                SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(&this->_sprgAvailableTemplates, v12);
                if ( SystemDirectoryPath < 0 )
                  break;
                if ( v11 )
                  SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(&this->_sprgValidatedTemplates, v12);
              }
              while ( SystemDirectoryPath >= 0 && FindNextFileW(v9, &FindFileData) );
              FindClose(v9);
            }
          }
          if ( SystemDirectoryPath >= 0 )
            CTemplateDownloader::_LoadLocalUpdateableTemplates(this);
        }
      }
    }
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"TemplateSigning",
              0,
              fResult) >= 0 )
    this->_fSignatureValidation = fResult[0] != 0;
  v13 = (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               L"StrictSigning",
               0,
               fResult) < 0;
  result = (unsigned int)SystemDirectoryPath;
  if ( !v13 )
    this->_fFullCertValidation = fResult[0] != 0;
  return result;
}
