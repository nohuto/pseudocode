/*
 * XREFs of ?_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AEAA_NPEAUIUsersFilesDescription@@@Z @ 0x1802D81A4
 * Callers:
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x1802D6AE8 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AEAA_NPEAUIPublishedItemDescription@@@Z @ 0x1802D80A0 (-_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AEAA_NPEAUIPublishedItemDescription@@.c)
 */

char __fastcall CDiscretionaryShareHelper::_HasSharedItemsInPublishedMessage(
        HDPA *this,
        struct IUsersFilesDescription *a2)
{
  bool HasSharedItemsInPublishedItem; // si
  unsigned int v5; // ebp
  struct IPublishedItemDescription *v7; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-40h] BYREF
  int v9; // [rsp+2Ch] [rbp-3Ch] BYREF

  HasSharedItemsInPublishedItem = 0;
  if ( (*(int (__fastcall **)(struct IUsersFilesDescription *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v9) >= 0 )
  {
    if ( v9 )
    {
      return 1;
    }
    else
    {
      HasSharedItemsInPublishedItem = 0;
      if ( (*(int (__fastcall **)(struct IUsersFilesDescription *, unsigned int *))(*(_QWORD *)a2 + 104LL))(a2, &v8) >= 0 )
      {
        v5 = 0;
        do
        {
          if ( v5 >= v8 )
            break;
          if ( (*(int (__fastcall **)(struct IUsersFilesDescription *, _QWORD, GUID *, struct IPublishedItemDescription **))(*(_QWORD *)a2 + 112LL))(
                 a2,
                 v5,
                 &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                 &v7) >= 0 )
          {
            HasSharedItemsInPublishedItem = CDiscretionaryShareHelper::_HasSharedItemsInPublishedItem(this, v7);
            (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v7 + 16LL))(v7);
          }
          ++v5;
        }
        while ( !HasSharedItemsInPublishedItem );
      }
    }
  }
  return HasSharedItemsInPublishedItem;
}
