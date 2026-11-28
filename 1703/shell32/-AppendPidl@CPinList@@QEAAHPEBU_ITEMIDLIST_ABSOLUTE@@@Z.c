/*
 * XREFs of ?AppendPidl@CPinList@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EABB0
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803EC03C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EC330 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CPinList::AppendPidl(HDSA *this, const ITEMIDLIST *a2)
{
  int inserted; // ebx
  LPVOID pitem[4]; // [rsp+20h] [rbp-38h] BYREF

  inserted = -1;
  pitem[0] = ILClone(a2);
  memset(&pitem[1], 0, 24);
  if ( pitem[0] )
  {
    inserted = DSA_InsertItem(*this, 0x7FFFFFFF, pitem);
    if ( inserted < 0 )
      CoTaskMemFree(pitem[0]);
  }
  return (unsigned int)inserted;
}
