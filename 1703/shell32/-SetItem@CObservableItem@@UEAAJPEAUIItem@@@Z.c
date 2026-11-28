/*
 * XREFs of ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x180368C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCObservableItemSink@@V1@QEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEBQEAVCObservableItem@@@Z @ 0x180362230 (--$MakeAndInitialize@VCObservableItemSink@@V1@QEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPE.c)
 *     ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x180366330 (-IsItemAGroup@@YAJPEAUIItem@@@Z.c)
 *     ?_SendItemChangedNotification@CObservableItem@@AEAAJXZ @ 0x18036B668 (-_SendItemChangedNotification@CObservableItem@@AEAAJXZ.c)
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x18036C458 (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 */

__int64 __fastcall CObservableItem::SetItem(CObservableItem *this, struct IItem *a2)
{
  __int64 *v4; // rcx
  int v5; // eax
  int v6; // esi
  struct IItem *v7; // rbp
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
    v7 = (struct IItem *)*((_QWORD *)this + 16);
    if ( v7 != a2 )
    {
      v9[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v9);
      v9[0] = *((_QWORD *)this + 16);
      *((_QWORD *)this + 16) = a2;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v9);
    }
    if ( v7 && !(unsigned int)IsItemAGroup(a2) )
      CObservableItem::_TryRealizeItemsGroup((CObservableItem *)((char *)this - 8));
    v9[0] = (__int64)this - 8;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 18);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem * const>(
           (__int64 *)this + 18,
           (unsigned __int64 *)v9);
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
