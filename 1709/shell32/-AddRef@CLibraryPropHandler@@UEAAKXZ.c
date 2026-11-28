/*
 * XREFs of ?AddRef@CLibraryPropHandler@@UEAAKXZ @ 0x1800D3B90
 * Callers:
 *     ?AddRef@CLibraryPropHandler@@W7EAAKXZ @ 0x18011BB40 (-AddRef@CLibraryPropHandler@@W7EAAKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBA@EAAKXZ @ 0x18011DF00 (-AddRef@CLibraryPropHandler@@WBA@EAAKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBII@EAAKXZ @ 0x18011DF10 (-AddRef@CLibraryPropHandler@@WBII@EAAKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBJA@EAAKXZ @ 0x18011DF20 (-AddRef@CLibraryPropHandler@@WBJA@EAAKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBJI@EAAKXZ @ 0x18011DF30 (-AddRef@CLibraryPropHandler@@WBJI@EAAKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBKA@EAAKXZ @ 0x18011DF40 (-AddRef@CLibraryPropHandler@@WBKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryPropHandler::AddRef(CLibraryPropHandler *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 96);
}
