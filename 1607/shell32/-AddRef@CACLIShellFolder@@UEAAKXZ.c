/*
 * XREFs of ?AddRef@CACLIShellFolder@@UEAAKXZ @ 0x1801B7C60
 * Callers:
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ @ 0x1801B7C70 (-AddRef@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WBA@EAAKXZ @ 0x1801B7C80 (-AddRef@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WBI@EAAKXZ @ 0x1801B7C90 (-AddRef@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WCA@EAAKXZ @ 0x1801B7CA0 (-AddRef@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WCI@EAAKXZ @ 0x1801B7CB0 (-AddRef@CACLIShellFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLIShellFolder::AddRef(CACLIShellFolder *this)
{
  return (unsigned int)++*((_DWORD *)this + 12);
}
