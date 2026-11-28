/*
 * XREFs of ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x180489E50
 * Callers:
 *     ?Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1804897B0 (-Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z.c)
 *     ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18048A100 (-_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x180489EA0 (-Release@CFolderItemsMultiLevel@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Release(CEnumFolderItemsMultiLevel *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumFolderItemsMultiLevel::`vftable';
    CFolderItemsMultiLevel::Release(*((CFolderItemsMultiLevel **)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
