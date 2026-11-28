/*
 * XREFs of ?Release@CLibraryPropHandler@@UEAAKXZ @ 0x1804D8BD0
 * Callers:
 *     ?Release@CLibraryPropHandler@@W7EAAKXZ @ 0x180183310 (-Release@CLibraryPropHandler@@W7EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBA@EAAKXZ @ 0x180183320 (-Release@CLibraryPropHandler@@WBA@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBII@EAAKXZ @ 0x180183330 (-Release@CLibraryPropHandler@@WBII@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBJA@EAAKXZ @ 0x180183340 (-Release@CLibraryPropHandler@@WBJA@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBJI@EAAKXZ @ 0x180183350 (-Release@CLibraryPropHandler@@WBJI@EAAKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBKA@EAAKXZ @ 0x180183360 (-Release@CLibraryPropHandler@@WBKA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CLibraryPropHandler::Release(CLibraryPropHandler *this)
{
  return CManageLibraryLocationBase::Release(this);
}
