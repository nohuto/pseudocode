/*
 * XREFs of ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x1803F7D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCObservableItemSink@@V1@QEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEBQEAVCObservableItem@@@Z @ 0x1803F0F10 (--$MakeAndInitialize@VCObservableItemSink@@V1@QEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPE.c)
 *     ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x1803F5424 (-IsItemAGroup@@YAJPEAUIItem@@@Z.c)
 *     ?_SendItemChangedNotification@CObservableItem@@AEAAJXZ @ 0x1803FA6F4 (-_SendItemChangedNotification@CObservableItem@@AEAAJXZ.c)
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x1803FB388 (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 */

__int64 __fastcall CObservableItem::SetItem(CObservableItem *this, struct IItem *a2)
{
  __int64 *v4; // rcx
  int v5; // eax
  int v6; // esi
  bool v7; // bp
  __int64 v9[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( !*((_QWORD *)this + 16) )
    goto LABEL_6;
  v4 = (__int64 *)((char *)this + 144);
  if ( *v4 )
  {
    *(_QWORD *)(*v4 + 40) = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v4);
  }
  if ( !*((_DWORD *)this + 46)
    || (v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 104LL))(*((_QWORD *)this + 16)),
        *((_DWORD *)this + 46) = 0,
        v6 = v5,
        v5 >= 0) )
  {
LABEL_6:
    v7 = *((_QWORD *)this + 16) != 0LL;
    if ( *((struct IItem **)this + 16) != a2 )
    {
      v9[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
      v9[0] = *((_QWORD *)this + 16);
      *((_QWORD *)this + 16) = a2;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(v9);
    }
    if ( v7 && !(unsigned int)IsItemAGroup(a2) )
      CObservableItem::_TryRealizeItemsGroup((CObservableItem *)((char *)this - 8));
    v9[0] = (__int64)this - 8;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 18);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem * const>(
           (__int64 *)this + 18,
           v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 16) + 96LL))(
             *((_QWORD *)this + 16),
             *((_QWORD *)this + 18),
             (char *)this + 184);
      if ( v6 < 0 )
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 18);
      else
        v6 = (*(__int64 (__fastcall **)(struct IItem *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
    }
    if ( !v7 )
      CObservableItem::_SendItemChangedNotification((CObservableItem *)((char *)this - 8));
  }
  return (unsigned int)v6;
}
