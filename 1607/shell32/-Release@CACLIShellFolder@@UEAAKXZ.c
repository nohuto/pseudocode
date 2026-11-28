/*
 * XREFs of ?Release@CACLIShellFolder@@UEAAKXZ @ 0x180146070
 * Callers:
 *     ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1801471A8 (--$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z.c)
 *     CACLIShellFolder_CreateInstance @ 0x18014C690 (CACLIShellFolder_CreateInstance.c)
 *     ?Release@CACLIShellFolder@@W7EAAKXZ @ 0x1801B7D30 (-Release@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBA@EAAKXZ @ 0x1801B7D40 (-Release@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WBI@EAAKXZ @ 0x1801B7D50 (-Release@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCA@EAAKXZ @ 0x1801B7D60 (-Release@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?Release@CACLIShellFolder@@WCI@EAAKXZ @ 0x1801B7D70 (-Release@CACLIShellFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CACLIShellFolder@@AEAA@XZ @ 0x1801460A0 (--1CACLIShellFolder@@AEAA@XZ.c)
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
