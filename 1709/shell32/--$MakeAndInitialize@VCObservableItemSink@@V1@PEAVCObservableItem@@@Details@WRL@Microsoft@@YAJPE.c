/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEAPEAVCObservableItem@@@Z @ 0x180360EB8
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x180366CC0 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CObservableItemSink@@QEAA@XZ @ 0x180361F34 (--0CObservableItemSink@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x180363010 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x180482E10 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem *>(
        __int64 *a1,
        unsigned __int64 *a2)
{
  CObservableItemSink *v4; // rax
  int v5; // edi
  CObservableItemSink *v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rbx
  __int64 *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CObservableItemSink *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    v6 = CObservableItemSink::CObservableItemSink(v4);
    v11 = 0LL;
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v11, v6);
    v7 = *a2;
    v8 = v11;
    v9 = (__int64 *)(v11 + 64);
    *(_QWORD *)(v11 + 56) = (v7 + 56) & ((unsigned __int128)-(__int128)v7 >> 64);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
    v5 = CNotificationDispatcher::GetForCurrentThread((struct INotificationDispatcher **)(v8 + 64));
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
      v5 = 0;
      *a1 = v8;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
