/*
 * XREFs of ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EB8E0
 * Callers:
 *     <none>
 * Callees:
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1802B77B8 (--1CPinList@@QEAA@XZ.c)
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBGPEAH@Z @ 0x1803EB424 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBGPEAH@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803EC03C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 */

__int64 __fastcall CPinnedList::GetPinnedItemForAppID(
        CPinnedList *this,
        const unsigned __int16 *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  signed int v5; // ebx
  LPCITEMIDLIST *PinEntryFromAppId; // rax
  struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  HDSA v9[3]; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  *(_OWORD *)v9 = 0LL;
  v5 = CPinList::Load((CPinList *)v9, (CPinnedList *)((char *)this - 16));
  if ( v5 >= 0 )
  {
    v5 = -2147023728;
    PinEntryFromAppId = (LPCITEMIDLIST *)CPinList::FindPinEntryFromAppId(v9, a2, 0LL);
    if ( PinEntryFromAppId )
    {
      v7 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(*PinEntryFromAppId);
      *a3 = v7;
      v5 = v7 == 0LL ? 0x8007000E : 0;
    }
  }
  CPinList::~CPinList((CPinList *)v9);
  return (unsigned int)v5;
}
