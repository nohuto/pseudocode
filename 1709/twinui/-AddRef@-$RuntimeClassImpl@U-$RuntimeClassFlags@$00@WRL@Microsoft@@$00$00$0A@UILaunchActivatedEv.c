/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180415380
 * Callers:
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ @ 0x18010D000 (-AddRef@CAddFolderSuggestionActivatedArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ @ 0x18010D010 (-AddRef@CAddFolderSuggestionActivatedArgs@@WCI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WEA@EAAKXZ @ 0x18010D020 (-AddRef@CAddFolderSuggestionActivatedArgs@@WEA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WKI@EAAKXZ @ 0x18010D030 (-AddRef@CAddFolderSuggestionActivatedArgs@@WKI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ @ 0x18010D070 (-AddRef@CAddFolderSuggestionActivatedArgs@@W7EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ @ 0x18010D080 (-AddRef@CAddFolderSuggestionActivatedArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ @ 0x18010D090 (-AddRef@CAddFolderSuggestionActivatedArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ @ 0x18010D0A0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WDA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ @ 0x18010D0B0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WDI@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WKA@EAAKXZ @ 0x18010D0C0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WKA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ @ 0x18010D0D0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WLA@EAAKXZ.c)
 *     ?AddRef@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ @ 0x18010D0E0 (-AddRef@CAddFolderSuggestionActivatedArgs@@WLI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::AddRef(
        CAddFolderSuggestionActivatedArgs *this)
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
