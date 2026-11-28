/*
 * XREFs of ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z @ 0x180366F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIItemEventSink@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803610F0 (--$As@UIItemEventSink@@@-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z @ 0x180369DA0 (-_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x18036ADCC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x18036BFB0 (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CObservableItemCollection::OnItemMoved(
        CObservableItemCollection *this,
        struct IItem *a2,
        struct IItem *a3)
{
  unsigned int v5; // ebx
  struct IUnknown *v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v9[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct IItem *, unsigned int *))(**((_QWORD **)this + 9) + 80LL))(
         *((_QWORD *)this + 9),
         0LL,
         a2,
         &v10) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, struct IItem *, _DWORD *))(**((_QWORD **)this + 9) + 80LL))(
         *((_QWORD *)this + 9),
         1LL,
         a3,
         v9) >= 0 )
  {
    *((_DWORD *)this + 55) = v9[1];
    if ( v10 == v9[0] )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
      if ( (int)CObservableItemCollection::_GetCachedItemAt(
                  (CObservableItemCollection *)((char *)this - 80),
                  v10,
                  (struct IObjectWithItem **)&v7) >= 0 )
      {
        ((void (__fastcall *)(struct IUnknown *, struct IItem *))v7->lpVtbl[1].QueryInterface)(v7, a3);
        CObservableItemCollection::_SetWindowOnItem((CObservableItemCollection *)((char *)this - 80), v7);
        v8 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IObjectWithItem>::As<IItemEventSink>(&v7, &v8) >= 0 )
          (*(void (__fastcall **)(__int64, __int64, struct IItem *, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 2LL, a3, 0LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
    }
    else
    {
      return (unsigned int)CObservableItemCollection::_HandleCollectionResetEvent((CObservableItemCollection *)((char *)this - 80));
    }
  }
  return v5;
}
