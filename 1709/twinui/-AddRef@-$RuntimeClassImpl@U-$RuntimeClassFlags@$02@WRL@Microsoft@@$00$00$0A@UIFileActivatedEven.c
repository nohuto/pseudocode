/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCFTMCrossProcServer@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801C8750
 * Callers:
 *     ?AddRef@CFileActivatedEventArgs@@WBBI@EAAKXZ @ 0x180100D80 (-AddRef@CFileActivatedEventArgs@@WBBI@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WBCA@EAAKXZ @ 0x180100D90 (-AddRef@CFileActivatedEventArgs@@WBCA@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WBCI@EAAKXZ @ 0x180100DA0 (-AddRef@CFileActivatedEventArgs@@WBCI@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WFA@EAAKXZ @ 0x180100DB0 (-AddRef@CFileActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WGA@EAAKXZ @ 0x180100DC0 (-AddRef@CFileActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WJA@EAAKXZ @ 0x180100DD0 (-AddRef@CFileActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WKA@EAAKXZ @ 0x180100DE0 (-AddRef@CFileActivatedEventArgs@@WKA@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WLA@EAAKXZ @ 0x180100DF0 (-AddRef@CFileActivatedEventArgs@@WLA@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@W7EAAKXZ @ 0x180100E70 (-AddRef@CFileActivatedEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WBA@EAAKXZ @ 0x180100E80 (-AddRef@CFileActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WBDA@EAAKXZ @ 0x180100E90 (-AddRef@CFileActivatedEventArgs@@WBDA@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WBI@EAAKXZ @ 0x180100EA0 (-AddRef@CFileActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WCA@EAAKXZ @ 0x180100EB0 (-AddRef@CFileActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WCI@EAAKXZ @ 0x180100EC0 (-AddRef@CFileActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WFI@EAAKXZ @ 0x180100ED0 (-AddRef@CFileActivatedEventArgs@@WFI@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WJI@EAAKXZ @ 0x180100EE0 (-AddRef@CFileActivatedEventArgs@@WJI@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WKI@EAAKXZ @ 0x180100EF0 (-AddRef@CFileActivatedEventArgs@@WKI@EAAKXZ.c)
 *     ?AddRef@CFileActivatedEventArgs@@WLI@EAAKXZ @ 0x180100F00 (-AddRef@CFileActivatedEventArgs@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase>::AddRef(
        CFileActivatedEventArgs *this)
{
  signed __int64 rawValue; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  rawValue = this->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v2 = rawValue + 1;
    v3 = rawValue;
    rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&this->refCount_, rawValue + 1, rawValue);
    if ( v3 == rawValue )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
}
