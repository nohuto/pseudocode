/*
 * XREFs of ?Initialize@StartPinUnpinContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180184250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::Initialize(
        StartPinUnpinContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IDataObject **)this + 4) != a3 )
  {
    if ( a3 )
      ((void (__fastcall *)(struct IDataObject *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))a3->lpVtbl->AddRef)(
        a3,
        a2,
        a3,
        a4);
    v7 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a3;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  }
  return 0LL;
}
