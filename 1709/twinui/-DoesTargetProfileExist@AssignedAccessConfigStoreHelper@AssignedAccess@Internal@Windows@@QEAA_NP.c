/*
 * XREFs of ?DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NPEBG@Z @ 0x18007D548
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x18007D7C8 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x18007D4AC (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ.c)
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x18007D610 (-DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG.c)
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x18007D6C0 (-DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@EEAA_NPEBG.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::DoesTargetProfileExist(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *this,
        const wchar_t *userSid)
{
  unsigned int StoreVersion; // ebp
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase **v4; // rdi
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *v5; // rbx
  bool (__fastcall *DoesProfileExistInStore)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *, const wchar_t *); // rax
  bool v7; // al
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase *configStores[2]; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+30h] [rbp-18h] BYREF
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 storeV0; // [rsp+50h] [rbp+8h] BYREF
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 storeV1; // [rsp+60h] [rbp+18h] BYREF

  storeV0.__vftable = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0_vtbl *)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  storeV1.__vftable = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1_vtbl *)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  configStores[0] = &storeV0;
  configStores[1] = &storeV1;
  StoreVersion = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion(this);
  v4 = configStores;
  while ( 1 )
  {
    v5 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *)*v4;
    if ( StoreVersion <= (*v4)->GetVersion(*v4) )
    {
      DoesProfileExistInStore = (bool (__fastcall *)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *, const wchar_t *))v5->DoesProfileExistInStore;
      if ( (char *)DoesProfileExistInStore == (char *)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesProfileExistInStore )
        v7 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::DoesProfileExistInStore(v5, userSid);
      else
        v7 = DoesProfileExistInStore == Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::DoesProfileExistInStore
           ? Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::DoesProfileExistInStore(
               (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)v5,
               userSid)
           : DoesProfileExistInStore((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)v5, userSid);
      if ( v7 )
        break;
    }
    if ( ++v4 == (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreBase **)&v10 )
      return 0;
  }
  return 1;
}
