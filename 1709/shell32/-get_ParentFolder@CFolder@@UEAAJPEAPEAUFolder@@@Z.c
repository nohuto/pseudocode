/*
 * XREFs of ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x18048F7D0
 * Callers:
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18048C510 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18048FFB0 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z @ 0x18048F5EC (-_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z.c)
 */

__int64 __fastcall CFolder::get_ParentFolder(CFolder *this, struct Folder **a2)
{
  __int64 result; // rax

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  result = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
    return CFolder::_ParentFolder(this, a2);
  return result;
}
