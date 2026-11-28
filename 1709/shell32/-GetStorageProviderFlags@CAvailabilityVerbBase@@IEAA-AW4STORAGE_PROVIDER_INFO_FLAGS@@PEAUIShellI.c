/*
 * XREFs of ?GetStorageProviderFlags@CAvailabilityVerbBase@@IEAA?AW4STORAGE_PROVIDER_INFO_FLAGS@@PEAUIShellItem@@@Z @ 0x18037796C
 * Callers:
 *     ?GetStorageProviderFlagsForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1803779EC (-GetStorageProviderFlagsForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE460 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18038A020 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

__int64 __fastcall CAvailabilityVerbBase::GetStorageProviderFlags(__int64 a1, struct IShellItem *a2)
{
  unsigned __int16 **v3; // r9
  unsigned int v4; // ebx
  enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *v6; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem v7; // [rsp+28h] [rbp-20h] BYREF

  v7.lpVtbl = 0LL;
  LODWORD(v6) = 0;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v7);
  if ( (int)Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(a2, &v7, 0LL, v3, v6) >= 0 )
    (*((void (__fastcall **)(struct IShellItemVtbl *, enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS **))v7.lpVtbl->QueryInterface
     + 25))(
      v7.lpVtbl,
      &v6);
  v4 = (unsigned int)v6;
  Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v7);
  return v4;
}
