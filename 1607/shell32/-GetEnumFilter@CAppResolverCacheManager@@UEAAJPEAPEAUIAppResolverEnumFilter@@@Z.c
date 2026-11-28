/*
 * XREFs of ?GetEnumFilter@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverEnumFilter@@@Z @ 0x1800F9C80
 * Callers:
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F16E0 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverCacheManager::GetEnumFilter(
        CAppResolverCacheManager *this,
        struct IAppResolverEnumFilter **a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *a2 = (struct IAppResolverEnumFilter *)*((_QWORD *)this + 2);
  return 0LL;
}
