/*
 * XREFs of ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008684C
 * Callers:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ @ 0x1800867BC (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 * Callees:
 *     ?GetStoreVersion@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAKXZ @ 0x180086710 (-GetStoreVersion@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAKXZ.c)
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Shell@Internal@Windows@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180086C20 (-DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Shell@Internal@Windows@@EEAA.c)
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Shell@Internal@Windows@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180086C60 (-DoesProfileExistInStore@AssignedAccessConfigStoreV1@AssignedAccess@Shell@Internal@Windows@@EEAA.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        const std::wstring *userSid,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int StoreVersion; // ebp
  Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreBase **v6; // rdi
  Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV1 *v7; // rbx
  bool (__fastcall *DoesProfileExistInStore)(Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV0 *, const std::wstring *); // rax
  bool v9; // al
  Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreBase *configStores[2]; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+30h] [rbp-18h] BYREF
  Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV0 storeV0; // [rsp+50h] [rbp+8h] BYREF
  Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV1 storeV1; // [rsp+60h] [rbp+18h] BYREF

  storeV0.__vftable = (Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV0_vtbl *)Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  storeV1.__vftable = (Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV1_vtbl *)Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  configStores[0] = &storeV0;
  configStores[1] = &storeV1;
  StoreVersion = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetStoreVersion(
                   this,
                   (__int64)userSid,
                   a3,
                   a4);
  v6 = configStores;
  while ( 1 )
  {
    v7 = (Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV1 *)*v6;
    if ( StoreVersion <= (*v6)->GetVersion(*v6) )
    {
      DoesProfileExistInStore = (bool (__fastcall *)(Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV0 *, const std::wstring *))v7->DoesProfileExistInStore;
      if ( (char *)DoesProfileExistInStore == (char *)Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV1::DoesProfileExistInStore )
        v9 = Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV1::DoesProfileExistInStore(v7, userSid);
      else
        v9 = DoesProfileExistInStore == Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV0::DoesProfileExistInStore
           ? Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV0::DoesProfileExistInStore(
               (Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV0 *)v7,
               userSid)
           : DoesProfileExistInStore(
               (Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreV0 *)v7,
               userSid);
      if ( v9 )
        break;
    }
    if ( ++v6 == (Windows::Internal::Shell::AssignedAccess::AssignedAccessConfigStoreBase **)&v12 )
      return 0;
  }
  return 1;
}
