/*
 * XREFs of ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18047BDF0
 * Callers:
 *     <none>
 * Callees:
 *     GetPinSourceForPinnedItem @ 0x18003614C (GetPinSourceForPinnedItem.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1802635BC (ILExpungeRemovedHiddenIDs.c)
 *     ILRemoveHiddenID @ 0x180263620 (ILRemoveHiddenID.c)
 *     SetPinSourceForPinnedItem @ 0x18047A5B0 (SetPinSourceForPinnedItem.c)
 *     _CacheAppIDInIDList @ 0x18047AF18 (_CacheAppIDInIDList.c)
 */

__int64 __fastcall CPinnedList::v_UpgradeItem(
        CPinnedList *this,
        int a2,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  struct _ITEMIDLIST_ABSOLUTE *v4; // rbx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = a3;
  v8 = a3;
  if ( a2 )
  {
    if ( (unsigned int)ILRemoveHiddenID((const ITEMIDLIST *)a3, -1091633123) )
      ILExpungeRemovedHiddenIDs((const ITEMIDLIST *)v4);
    if ( (int)GetPinSourceForPinnedItem((__int64)v4, &v7) < 0 )
    {
      SetPinSourceForPinnedItem((ITEMIDLIST *)v4, &v8, 0);
      v4 = v8;
    }
  }
  return CacheAppIDInIDList(v4, a4);
}
