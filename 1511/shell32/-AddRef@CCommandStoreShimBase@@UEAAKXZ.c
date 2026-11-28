/*
 * XREFs of ?AddRef@CCommandStoreShimBase@@UEAAKXZ @ 0x180179D80
 * Callers:
 *     ?AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ @ 0x180176730 (-AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x180179D90 (-AddRef@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?AddRef@CDeskHtmlProp@@WCI@EAAKXZ @ 0x18017B330 (-AddRef@CDeskHtmlProp@@WCI@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x18017BA20 (-AddRef@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x180181690 (-AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WDA@EAAKXZ @ 0x180182560 (-AddRef@CAutoComplete@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ @ 0x180182970 (-AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::AddRef(CCommandStoreShimBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
