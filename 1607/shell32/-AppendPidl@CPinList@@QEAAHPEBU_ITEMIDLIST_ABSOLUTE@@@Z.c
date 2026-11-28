/*
 * XREFs of ?AppendPidl@CPinList@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180151170
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180150F30 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479430 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
