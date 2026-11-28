/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollection@@UIInspectable@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x180360B1C
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180362E00 (-ActivateInstance@-$SimpleActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@UEAA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CObservableItemCollection@@QEAA@XZ @ 0x180361D00 (--0CObservableItemCollection@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x180363010 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x180482E10 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IInspectable,>(_QWORD *a1)
{
  CObservableItemCollection *v2; // rax
  int v3; // edi
  CObservableItemCollection *v4; // rax
  __int64 v5; // rbx
  struct INotificationDispatcher **v6; // rdi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CObservableItemCollection *)operator new((DirectUI *)0x168, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v4 = CObservableItemCollection::CObservableItemCollection(v2);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v8, v4);
    v5 = v8;
    v6 = (struct INotificationDispatcher **)(v8 + 352);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(v8 + 352));
    v3 = CNotificationDispatcher::GetForCurrentThread(v6);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(
             v5,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a1);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
