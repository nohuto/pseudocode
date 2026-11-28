/*
 * XREFs of ?AddRef@CACLMulti@@UEAAKXZ @ 0x180093FD0
 * Callers:
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z @ 0x18014A438 (-StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@.c)
 *     ?AddRef@CACLMulti@@W7EAAKXZ @ 0x1801B8B70 (-AddRef@CACLMulti@@W7EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBA@EAAKXZ @ 0x1801B8B80 (-AddRef@CACLMulti@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WBI@EAAKXZ @ 0x1801B8B90 (-AddRef@CACLMulti@@WBI@EAAKXZ.c)
 *     ?AddRef@CACLMulti@@WCA@EAAKXZ @ 0x1801B8BA0 (-AddRef@CACLMulti@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMulti::AddRef(CACLMulti *this)
{
  return (unsigned int)++*((_DWORD *)this + 10);
}
