/*
 * XREFs of ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x1802D6AE8
 * Callers:
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1802D82B0 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180388CC8 (-FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AEAAJKPEAPEAUIPublishedItemDescription@@@Z @ 0x1803BAD84 (-_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AEAAJKPEAPEAUIPublishedItemDescription@@.c)
 *     ?_IncludeItem@CHomeGroupUserShareEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1804A5880 (-_IncludeItem@CHomeGroupUserShareEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ @ 0x1802D7A3C (-_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ.c)
 *     ?_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AEAA_NPEAUIPublishedItemDescription@@@Z @ 0x1802D80A0 (-_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AEAA_NPEAUIPublishedItemDescription@@.c)
 *     ?_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AEAA_NPEAUIUsersFilesDescription@@@Z @ 0x1802D81A4 (-_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AEAA_NPEAUIUsersFilesDescription@@.c)
 */

bool __fastcall CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
        CDiscretionaryShareHelper *this,
        struct IUnknown *a2)
{
  bool HasSharedItemsInPublishedItem; // si
  struct IUsersFilesDescription *v6; // [rsp+20h] [rbp-38h] BYREF
  struct IPublishedItemDescription *v7; // [rsp+28h] [rbp-30h] BYREF

  HasSharedItemsInPublishedItem = 0;
  if ( (int)CDiscretionaryShareHelper::_EnsureInitialized(this) >= 0 )
  {
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUsersFilesDescription **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
           &v6) < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPublishedItemDescription **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
             &v7) >= 0 )
      {
        HasSharedItemsInPublishedItem = CDiscretionaryShareHelper::_HasSharedItemsInPublishedItem(this, v7);
        (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      HasSharedItemsInPublishedItem = CDiscretionaryShareHelper::_HasSharedItemsInPublishedMessage(this, v6);
      (*(void (__fastcall **)(struct IUsersFilesDescription *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return HasSharedItemsInPublishedItem;
}
