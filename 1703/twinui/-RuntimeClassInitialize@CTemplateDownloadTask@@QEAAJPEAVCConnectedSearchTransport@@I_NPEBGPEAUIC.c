/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIConnectedSearchLogger@@@Z @ 0x18021CB6C
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x180219928 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18021F930 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CTemplateDownloadTask::RuntimeClassInitialize(
        CTemplateDownloadTask *this,
        IAppLayoutItem *pTransport,
        unsigned int nCookie,
        bool fSigned,
        wchar_t *pszImpressionGuid,
        IDCompositionDevice *pLogger)
{
  CConnectedSearchTransport::CConnectedEndpoint *v9; // rcx
  int Url; // ebx
  HANDLE Event; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrl; // [rsp+20h] [rbp-28h] BYREF

  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spTransport,
    pTransport);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->_spLogger,
    pLogger);
  this->_fSigned = fSigned;
  memset(&spszUrl, 0, sizeof(spszUrl));
  this->_templateEndPoint = 5 - fSigned;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrl);
  v9 = (CConnectedSearchTransport::CConnectedEndpoint *)((char *)&stru_180679728
                                                       + 200 * (unsigned int)this->_templateEndPoint);
  spszUrl._cchStringData = -1LL;
  spszUrl._cchStringDataCapacity = -1LL;
  Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(v9, &spszUrl._pszStringData);
  if ( Url >= 0 )
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    this->_shCompleted._obj = Event;
    if ( Event )
      Url = 0;
    else
      Url = ResultFromKnownLastError();
    if ( Url >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszUrl);
      this->_nUrlLength = spszUrl._cchStringData;
      this->_nCookie = nCookie;
      Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &this->_spszImpressionGuid,
              pszImpressionGuid,
              0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrl);
  return (unsigned int)Url;
}
