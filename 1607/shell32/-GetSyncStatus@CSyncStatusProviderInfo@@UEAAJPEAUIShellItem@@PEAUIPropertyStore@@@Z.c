/*
 * XREFs of ?GetSyncStatus@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180025AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetState@CSyncStatusProviderInfo@@AEBA?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x180025AB0 (-GetState@CSyncStatusProviderInfo@@AEBA-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 *     ?GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z @ 0x180025DB4 (-GetProvider@CSyncStatusProviderInfo@@AEBAJPEAPEAUISyncStatusProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::GetSyncStatus(
        CSyncStatusProviderInfo *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  int Provider; // ebx
  struct ISyncStatusProvider *v8; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)CSyncStatusProviderInfo::GetState((__int64)this) != 1 )
    return 2147549183LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v8);
  Provider = CSyncStatusProviderInfo::GetProvider(this, &v8);
  if ( Provider >= 0 )
    Provider = (*(__int64 (__fastcall **)(struct ISyncStatusProvider *, struct IShellItem *, const struct _tagpropertykey near *const *, __int64, struct IPropertyStore *))(*(_QWORD *)v8 + 32LL))(
                 v8,
                 a2,
                 &g_rgSyncStatusPropKeys,
                 6LL,
                 a3);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v8);
  return (unsigned int)Provider;
}
