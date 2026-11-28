/*
 * XREFs of ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1801DF740
 * Callers:
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1801D9ED0 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x1801DC200 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x180234488 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     SHFormatResMessageArgAlloc @ 0x1804B7284 (SHFormatResMessageArgAlloc.c)
 */

HRESULT __fastcall CAutoplayDialog::InitDirectAutoPlay(
        CAutoplayDialog *this,
        IInAppBackHandlerNotifications *pAutoPlayDeviceDataManager,
        const wchar_t *pszPath,
        HWND__ *hwndHasForeground)
{
  HANDLE EventW; // rax
  HRESULT result; // eax
  bool v8; // sf
  HANDLE v9; // rax
  unsigned int v10; // edx
  void *v11; // rcx
  bool v12; // sf
  unsigned int v13; // edx
  void *v14; // rcx
  unsigned __int64 v15; // r9
  int v16; // r8d
  wchar_t *v17; // rcx
  signed __int64 v18; // r9
  __int64 v19; // rdx
  wchar_t v20; // ax
  int v21; // edi
  unsigned __int64 v22; // [rsp+20h] [rbp-258h]
  unsigned __int64 v23; // [rsp+20h] [rbp-258h]
  wchar_t *pszTitleText; // [rsp+30h] [rbp-248h] BYREF
  wchar_t *pszDetailText; // [rsp+38h] [rbp-240h] BYREF
  wchar_t szIconLocation[272]; // [rsp+40h] [rbp-238h] BYREF

  this->_hwndHasForeground = hwndHasForeground;
  if ( !pszPath )
    return -2147024809;
  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (Microsoft::WRL::ComPtr<IInAppBackHandlerNotifications> *)&this->_spAutoPlayDeviceDataManager,
    pAutoPlayDeviceDataManager);
  this->_fOptions = 66;
  this->_fFormatted = 1;
  this->_fProximityVolume = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  this->_hevtDialogInitialized = EventW;
  if ( EventW )
    goto LABEL_28;
  result = GetLastError();
  v8 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v8 = result < 0;
  }
  if ( !v8 )
  {
LABEL_28:
    v9 = CreateEventW(0LL, 1, 0, 0LL);
    this->_hevtDialogDone = v9;
    if ( v9 )
      goto LABEL_29;
    result = GetLastError();
    v12 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v12 = result < 0;
    }
    if ( !v12 )
    {
LABEL_29:
      result = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, L"TapAndSend", 0xAuLL, v22, &this->_pszDeviceID);
      if ( result >= 0 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( pszPath[v15] );
        result = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, pszPath, v15, v23, &this->_pszDeviceIDAlt);
        if ( result >= 0 )
        {
          this->_dwContentType = 0;
          v16 = 0;
          v17 = szIconLocation;
          v18 = (char *)L"shell32.dll,0" - (char *)szIconLocation;
          v19 = 272LL;
          while ( v19 != -2147483374 )
          {
            v20 = *(wchar_t *)((char *)v17 + v18);
            if ( !v20 )
              break;
            *v17++ = v20;
            if ( !--v19 )
            {
              --v17;
              v16 = -2147024774;
              break;
            }
          }
          *v17 = 0;
          if ( v16 < 0 )
          {
            return v16;
          }
          else
          {
            result = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9976, &pszDetailText, v18);
            if ( result >= 0 )
            {
              v21 = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9918, &pszTitleText);
              if ( v21 >= 0 )
              {
                v21 = CAutoPlayHandlerChooser::Init(this, pszTitleText, pszDetailText, szIconLocation);
                LocalFree(pszTitleText);
              }
              LocalFree(pszDetailText);
              return v21;
            }
          }
        }
      }
    }
  }
  return result;
}
