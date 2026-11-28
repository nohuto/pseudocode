/*
 * XREFs of ?Release@CBrowseForFolder@@UEAAKXZ @ 0x18028F730
 * Callers:
 *     ?Release@CBrowseForFolder@@W7EAAKXZ @ 0x1801772A0 (-Release@CBrowseForFolder@@W7EAAKXZ.c)
 *     ?Release@CBrowseForFolder@@WBA@EAAKXZ @ 0x1801772B0 (-Release@CBrowseForFolder@@WBA@EAAKXZ.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x18028F770 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBrowseForFolder@@AEAA@XZ @ 0x18028F114 (--1CBrowseForFolder@@AEAA@XZ.c)
 */

__int64 __fastcall CBrowseForFolder::Release(CBrowseForFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CBrowseForFolder::~CBrowseForFolder(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
