/*
 * XREFs of ??4?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z @ 0x1800627B0
 * Callers:
 *     ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x18005FBA8 (-SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z.c)
 *     ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z @ 0x180233A70 (-RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z.c)
 *     ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x180366E10 (-SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IItemCollection>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
