/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x180361F4C
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x18036C458 (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??0CObservableItemCollection@@QEAA@XZ @ 0x1803630EC (--0CObservableItemCollection@@QEAA@XZ.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1804807D8 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection>(
        _QWORD *a1)
{
  __int64 v2; // rbx
  CObservableItemCollection *v3; // rax
  int v4; // edi
  CObservableItemCollection *v5; // rax
  struct INotificationDispatcher **v6; // rdi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = 0LL;
  v8 = 0LL;
  v3 = (CObservableItemCollection *)operator new((DirectUI *)0x150, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v3 )
  {
    v5 = CObservableItemCollection::CObservableItemCollection(v3);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v8, (__int64)v5);
    v2 = v8;
    v6 = (struct INotificationDispatcher **)(v8 + 328);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(v8 + 328));
    v4 = CNotificationDispatcher::GetForCurrentThread(v6);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v2)(
             v2,
             &GUID_87b4795a_1309_4663_9a24_16ef3361a9d8,
             a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v4;
}
