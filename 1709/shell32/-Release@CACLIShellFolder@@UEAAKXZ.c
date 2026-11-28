/*
 * XREFs of ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1800D7AB0
 * Callers:
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1800D7194 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 *     CACLIShellFolder_CreateInstance @ 0x1800FD240 (CACLIShellFolder_CreateInstance.c)
 *     ?Release@CACLIShellFolder@@W7EAAKXZ @ 0x1801176B0 (-Release@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBA@EAAKXZ @ 0x1801176C0 (-Release@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBI@EAAKXZ @ 0x1801176D0 (-Release@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCA@EAAKXZ @ 0x1801176E0 (-Release@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCI@EAAKXZ @ 0x1801176F0 (-Release@CACLIShellFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1800D7ADC (--1CACLIShellFolder@@AEAA@XZ.c)
 */

__int64 __fastcall CACLIShellFolder::Release(CACLIShellFolder *this)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*((_DWORD *)this + 12))-- == 1;
  result = *((unsigned int *)this + 12);
  if ( v1 )
  {
    CACLIShellFolder::~CACLIShellFolder(this);
    CZeroInitNew::operator delete(this);
    return 0LL;
  }
  return result;
}
