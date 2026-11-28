/*
 * XREFs of ?Release@CACLIShellFolder@@UEAAKXZ @ 0x180133DF0
 * Callers:
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x180134DCC (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 *     CACLIShellFolder_CreateInstance @ 0x1801367E0 (CACLIShellFolder_CreateInstance.c)
 *     ?Release@CACLIShellFolder@@W7EAAKXZ @ 0x18017AC80 (-Release@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBA@EAAKXZ @ 0x18017AC90 (-Release@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBI@EAAKXZ @ 0x18017ACA0 (-Release@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCA@EAAKXZ @ 0x18017ACB0 (-Release@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCI@EAAKXZ @ 0x18017ACC0 (-Release@CACLIShellFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x180133350 (--1CACLIShellFolder@@AEAA@XZ.c)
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
