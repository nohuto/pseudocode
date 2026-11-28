/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemSink@@V1@QEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEBQEAVCObservableItem@@@Z @ 0x1803F0F10
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x1803F7D30 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x18025D1A0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??0CObservableItemSink@@QEAA@XZ @ 0x1803F2160 (--0CObservableItemSink@@QEAA@XZ.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1804FDBEC (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem * const>(
        __int64 *a1,
        __int64 *a2)
{
  CObservableItemSink *v4; // rax
  int v5; // edi
  CObservableItemSink *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v4 = (CObservableItemSink *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    v6 = CObservableItemSink::CObservableItemSink(v4);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v11, (__int64)v6);
    v7 = *a2;
    if ( *a2 )
      v7 += 56LL;
    v8 = v11;
    v9 = (__int64 *)(v11 + 48);
    *(_QWORD *)(v11 + 40) = v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v9);
    v5 = CNotificationDispatcher::GetForCurrentThread((struct INotificationDispatcher **)(v8 + 48));
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
      v5 = 0;
      *a1 = v8;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return (unsigned int)v5;
}
