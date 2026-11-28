/*
 * XREFs of ?AddRef@CACLIShellFolder@@UEAAKXZ @ 0x1800D60D0
 * Callers:
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ @ 0x180116E10 (-AddRef@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WBA@EAAKXZ @ 0x180116E20 (-AddRef@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WBI@EAAKXZ @ 0x180116E30 (-AddRef@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WCA@EAAKXZ @ 0x180116E40 (-AddRef@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WCI@EAAKXZ @ 0x180116E50 (-AddRef@CACLIShellFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLIShellFolder::AddRef(CACLIShellFolder *this)
{
  return (unsigned int)++*((_DWORD *)this + 12);
}
