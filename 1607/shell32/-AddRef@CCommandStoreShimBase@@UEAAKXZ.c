/*
 * XREFs of ?AddRef@CCommandStoreShimBase@@UEAAKXZ @ 0x1801B41B0
 * Callers:
 *     ?AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ @ 0x1801B4410 (-AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ @ 0x1801B7010 (-AddRef@CPublishedUsersFilesDescription@@WBI@EAAKXZ.c)
 *     ?AddRef@CDeskHtmlProp@@WCI@EAAKXZ @ 0x1801B7020 (-AddRef@CDeskHtmlProp@@WCI@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WDA@EAAKXZ @ 0x1801BA4E0 (-AddRef@CAutoComplete@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ @ 0x1801BEA90 (-AddRef@CPublishedUsersFilesDescription@@W7EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x1801BF930 (-AddRef@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x1801BF940 (-AddRef@CAutoComplete@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::AddRef(CCommandStoreShimBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 14);
}
