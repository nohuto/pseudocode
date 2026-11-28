/*
 * XREFs of ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801DFC70
 * Callers:
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801DA100 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x1801DBDAC (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x1801DC200 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x1801DCE48 (-SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z.c)
 *     WPP_SF_SSDDD @ 0x1801E509C (WPP_SF_SSDDD.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180234488 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     SHFormatResMessageArgAlloc @ 0x1804B7284 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::InitVolumeAutoplay(
        CAutoplayDialog *this,
        IInAppBackHandlerNotifications *pAutoPlayDeviceDataManager,
        const _GUID *pszDeviceID,
        const wchar_t *pszDeviceIDAlt,
        unsigned int dwContentType,
        unsigned int dwDriveType,
        unsigned int fOptions,
        wchar_t *pszDisplayName,
        wchar_t *pszIcon,
        int fFormatted,
        wchar_t *pszContainerID,
        wchar_t *pszRecommendedApp,
        HWND__ *hwndHasForeground)
{
  int ContentTypeString; // ebx
  int v18; // ecx
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v21; // rax
  unsigned int v22; // edx
  void *v23; // rcx
  signed int v24; // eax
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r9
  unsigned int v28; // edx
  void *v29; // rcx
  CAutoPlayHandlerChooser *v30; // rcx
  __int64 v31; // rdx
  __int16 v32; // ax
  wchar_t *_a4; // [rsp+20h] [rbp-4B8h]
  wchar_t *_a4a; // [rsp+20h] [rbp-4B8h]
  unsigned int _a5[2]; // [rsp+28h] [rbp-4B0h]
  wchar_t *pszToastText; // [rsp+40h] [rbp-498h] BYREF
  wchar_t *pszDetailText; // [rsp+48h] [rbp-490h] BYREF
  wchar_t *pszContentType; // [rsp+50h] [rbp-488h] BYREF
  wchar_t szIconLocation[272]; // [rsp+60h] [rbp-478h] BYREF
  wchar_t szBanner[256]; // [rsp+280h] [rbp-258h] BYREF

  pszToastText = pszDisplayName;
  pszDetailText = pszContainerID;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_SSDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 7),
      (unsigned __int16)pAutoPlayDeviceDataManager,
      pszDeviceID,
      (const wchar_t *)pszDeviceID,
      pszDeviceIDAlt,
      dwContentType,
      dwDriveType,
      fOptions);
  }
  ContentTypeString = -2147024809;
  this->_hwndHasForeground = hwndHasForeground;
  if ( pszDisplayName )
  {
    if ( pszIcon )
    {
      if ( pszDeviceID )
      {
        if ( pszDeviceIDAlt )
        {
          v18 = *pszDeviceIDAlt;
          if ( (unsigned int)(v18 - 97) <= 0x19 || (unsigned int)(v18 - 65) <= 0x19 )
          {
            Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
              (Microsoft::WRL::ComPtr<IInAppBackHandlerNotifications> *)&this->_spAutoPlayDeviceDataManager,
              pAutoPlayDeviceDataManager);
            this->_fOptions = fOptions;
            this->_fFormatted = fFormatted;
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            this->_hevtDialogInitialized = EventW;
            if ( EventW )
              goto LABEL_15;
            LastError = GetLastError();
            ContentTypeString = LastError;
            if ( LastError > 0 )
              ContentTypeString = (unsigned __int16)LastError | 0x80070000;
            if ( ContentTypeString >= 0 )
            {
LABEL_15:
              v21 = CreateEventW(0LL, 1, 0, 0LL);
              this->_hevtDialogDone = v21;
              if ( v21 )
              {
                ContentTypeString = 0;
              }
              else
              {
                v24 = GetLastError();
                ContentTypeString = v24;
                if ( v24 > 0 )
                  ContentTypeString = (unsigned __int16)v24 | 0x80070000;
                if ( ContentTypeString < 0 )
                  return (unsigned int)ContentTypeString;
              }
              v25 = -1LL;
              if ( pszRecommendedApp )
              {
                v26 = -1LL;
                do
                  ++v26;
                while ( pszRecommendedApp[v26] );
                ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(
                                      v23,
                                      v22,
                                      pszRecommendedApp,
                                      v26,
                                      (unsigned __int64)_a4,
                                      &this->_pszRecommendedApp);
              }
              if ( ContentTypeString >= 0 )
              {
                v27 = -1LL;
                do
                  ++v27;
                while ( *((_WORD *)&pszDeviceID->Data1 + v27) );
                ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(
                                      v23,
                                      v22,
                                      (const wchar_t *)pszDeviceID,
                                      v27,
                                      (unsigned __int64)_a4,
                                      &this->_pszDeviceID);
                if ( ContentTypeString >= 0 )
                {
                  do
                    ++v25;
                  while ( pszDeviceIDAlt[v25] );
                  ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(
                                        v29,
                                        v28,
                                        pszDeviceIDAlt,
                                        v25,
                                        (unsigned __int64)_a4a,
                                        &this->_pszDeviceIDAlt);
                  if ( ContentTypeString >= 0 )
                  {
                    if ( pszDetailText )
                    {
                      StringCchCopyW(this->_szContainerID, 0x27uLL, pszDetailText);
                      CLSIDFromString(pszDetailText, &this->_guidContainerID);
                    }
                    this->_dwDriveType = dwDriveType;
                    this->_dwContentType = dwContentType;
                    if ( (dwContentType & 0x70F00) == 0 )
                      this->_fOptions |= 0x40u;
                    _a5[0] = 8236;
                    ContentTypeString = StringCchPrintfW(
                                          szBanner,
                                          0x100uLL,
                                          L"%c%s%c",
                                          8234LL,
                                          pszToastText,
                                          *(_QWORD *)_a5);
                    if ( ContentTypeString >= 0 )
                    {
                      v30 = (CAutoPlayHandlerChooser *)szIconLocation;
                      v31 = 272LL;
                      if ( *pszIcon )
                      {
                        ContentTypeString = StringCchCopyW(szIconLocation, 0x110uLL, pszIcon);
                      }
                      else
                      {
                        ContentTypeString = 0;
                        while ( v31 != -2147483374 )
                        {
                          v32 = *(_WORD *)((char *)&v30->__vftable + (char *)L"shell32.dll,0" - (char *)szIconLocation);
                          if ( !v32 )
                            break;
                          LOWORD(v30->__vftable) = v32;
                          v30 = (CAutoPlayHandlerChooser *)((char *)v30 + 2);
                          if ( !--v31 )
                          {
                            v30 = (CAutoPlayHandlerChooser *)((char *)v30 - 2);
                            ContentTypeString = -2147024774;
                            break;
                          }
                        }
                        LOWORD(v30->__vftable) = 0;
                      }
                      if ( ContentTypeString >= 0 )
                      {
                        ContentTypeString = CAutoPlayHandlerChooser::GetContentTypeString(
                                              v30,
                                              this->_dwContentType,
                                              &pszContentType);
                        if ( ContentTypeString >= 0 )
                        {
                          ContentTypeString = SHFormatResMessageArgAlloc(
                                                (HINSTANCE__ *)&CLSID_OpenControlPanel,
                                                9978,
                                                &pszDetailText,
                                                pszContentType);
                          if ( ContentTypeString >= 0 )
                          {
                            ContentTypeString = CAutoPlayHandlerChooser::Init(
                                                  this,
                                                  szBanner,
                                                  pszDetailText,
                                                  szIconLocation);
                            if ( ContentTypeString >= 0 )
                            {
                              ContentTypeString = SHFormatResMessageArgAlloc(
                                                    (HINSTANCE__ *)&CLSID_OpenControlPanel,
                                                    9992,
                                                    &pszToastText,
                                                    pszContentType);
                              if ( ContentTypeString >= 0 )
                              {
                                ContentTypeString = CAutoPlayHandlerChooser::SetToastText(this, pszToastText);
                                CoTaskMemFree(pszToastText);
                              }
                            }
                            CoTaskMemFree(pszDetailText);
                          }
                          CoTaskMemFree(pszContentType);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)ContentTypeString;
}
