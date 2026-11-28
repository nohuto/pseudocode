/*
 * XREFs of ?CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1804AB81C
 * Callers:
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804AC720 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 *     ?_CreateIDList@CHomeGroupUserShareEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804ACCF0 (-_CreateIDList@CHomeGroupUserShareEnumerator@@MEAAJPEAUIObjectWithOwner@@KPEAPEAU_ITEMID_CHILD@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAUIPropertyStore@@@Z @ 0x1804ACD80 (-_CreateItemPropertyStore@CHomeGroupUserFolder@@AEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@P.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBUITEM_ID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1804AD930 (-s_CreateItemID@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBUITEM_ID@@PEAUIPropertyStore@@PEA.c)
 */

__int64 __fastcall CHomeGroupUserFolder::CreateItemFromData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  int ItemPropertyStore; // ebx
  __int64 v7; // r9
  int v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h]

  *a5 = 0LL;
  ItemPropertyStore = CHomeGroupUserFolder::_CreateItemPropertyStore(a1);
  if ( ItemPropertyStore >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v9 = 0;
    ItemPropertyStore = CItemIDFactory<ITEM_ID,428278548>::s_CreateItemID(&v9, v10, a5, v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)ItemPropertyStore;
}
