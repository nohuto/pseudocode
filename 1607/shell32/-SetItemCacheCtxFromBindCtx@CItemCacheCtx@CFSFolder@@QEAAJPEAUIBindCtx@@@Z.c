/*
 * XREFs of ?SetItemCacheCtxFromBindCtx@CItemCacheCtx@CFSFolder@@QEAAJPEAUIBindCtx@@@Z @ 0x18016A238
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::CItemCacheCtx::SetItemCacheCtxFromBindCtx(IUnknown **ppunk, struct IBindCtx *a2)
{
  int v3; // ebx
  IUnknown *v5; // rdx
  IUnknown *v6; // rdx
  IUnknown *v7; // rdx
  IUnknown *v8; // rdx
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF

  punk = 0LL;
  v3 = -2147467262;
  if ( a2 )
  {
    if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int64 *))a2->lpVtbl->GetObjectParam)(
           a2,
           L"ItemCacheContext",
           &v10) >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUnknown **))v10)(
             v10,
             &GUID_0000000e_0000_0000_c000_000000000046,
             &punk);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      if ( v3 >= 0 )
      {
        v5 = punk;
        ppunk[2] = (IUnknown *)L"FSFolder_ResolveSidToUserName";
        IUnknown_Set(ppunk, v5);
        v6 = punk;
        ppunk[5] = (IUnknown *)L"FSFolder_ConvertToSidString";
        IUnknown_Set(ppunk + 3, v6);
        v7 = punk;
        ppunk[8] = (IUnknown *)L"FSFolder_InplaceShareEngine";
        IUnknown_Set(ppunk + 6, v7);
        v8 = punk;
        ppunk[11] = (IUnknown *)L"FSFolder_SmbShareEngine";
        IUnknown_Set(ppunk + 9, v8);
        IUnknown_Set(ppunk + 12, punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
  }
  return (unsigned int)v3;
}
