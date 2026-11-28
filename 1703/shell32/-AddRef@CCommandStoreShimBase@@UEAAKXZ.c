/*
 * XREFs of ?AddRef@CCommandStoreShimBase@@UEAAKXZ @ 0x1800D4F80
 * Callers:
 *     ?AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ @ 0x180114090 (-AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x18011C1C0 (-AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x18011C1D0 (-AddRef@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x18011CC90 (-AddRef@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ @ 0x18011CCA0 (-AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ.c)
 *     ?AddRef@CDeskHtmlProp@@WCI@EAAKXZ @ 0x18011CCB0 (-AddRef@CDeskHtmlProp@@WCI@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WDA@EAAKXZ @ 0x18011CF70 (-AddRef@CAutoComplete@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::AddRef(CCommandStoreShimBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
