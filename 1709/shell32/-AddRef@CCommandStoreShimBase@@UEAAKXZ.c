/*
 * XREFs of ?AddRef@CCommandStoreShimBase@@UEAAKXZ @ 0x1800D2CD0
 * Callers:
 *     ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x1801145E0 (-AddRef@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ @ 0x1801147E0 (-AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x180118AB0 (-AddRef@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x18011C9F0 (-AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ @ 0x18011CA00 (-AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ.c)
 *     ?AddRef@CDeskHtmlProp@@WCI@EAAKXZ @ 0x18011D4B0 (-AddRef@CDeskHtmlProp@@WCI@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WDA@EAAKXZ @ 0x18011D4C0 (-AddRef@CAutoComplete@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::AddRef(CCommandStoreShimBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
