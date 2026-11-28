/*
 * XREFs of ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1804807D8
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180361E98 (--$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x180361F4C (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@QEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEBQEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x180362000 (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@QEAVCObservableItemCollection@@AEAW4ITEM.c)
 *     ??$MakeAndInitialize@VCObservableItemSink@@V1@QEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEBQEAVCObservableItem@@@Z @ 0x180362230 (--$MakeAndInitialize@VCObservableItemSink@@V1@QEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180054428 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1800A7DA8 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180480568 (--$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 */

__int64 __fastcall CNotificationDispatcher::GetForCurrentThread(struct INotificationDispatcher **a1)
{
  int v2; // ebx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v5; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = CachedSTAObject_QueryInterface(
         g_tlsNotificationDispatcher,
         &v4,
         &GUID_961dafb3_fd25_4136_a1cc_523ee58e8ee8,
         (void **)a1);
  if ( v2 == 1 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v5);
    v2 = Microsoft::WRL::Details::MakeAndInitialize<CNotificationDispatcher,IUnknown>(&v5);
    if ( v2 >= 0 )
    {
      if ( v4 )
        CachedSTAObject_SetObject(g_tlsNotificationDispatcher, v5);
      v2 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct INotificationDispatcher **))v5->lpVtbl->QueryInterface)(
             v5,
             &GUID_961dafb3_fd25_4136_a1cc_523ee58e8ee8,
             a1);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v5);
  }
  return (unsigned int)v2;
}
