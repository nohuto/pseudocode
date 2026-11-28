/*
 * XREFs of ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180158134
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180151DF4 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18044A700 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18044A7C4 (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x180086F14 (FreeIDListArrayChild.c)
 *     ?ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z @ 0x180158080 (-ReparseItemArrayFromFolder@@YAJPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@I0HPEAPEAPEAU2@@Z.c)
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x1801584D0 (-_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x180158554 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     MoveItems @ 0x18044B950 (MoveItems.c)
 */

void __fastcall MoveAndPositionItems(
        struct IFolderView2 *a1,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int a4,
        struct IDataObject *a5,
        const struct tagPOINT *a6,
        int a7)
{
  struct _ITEMID_CHILD **v11; // rsi
  struct IFolderView2Vtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetAutoArrange)(IFolderView2 *); // rax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-60h]
  _QWORD v16[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-38h]
  struct IDataObject *v18; // [rsp+50h] [rbp-30h]
  const struct tagPOINT *v19; // [rsp+58h] [rbp-28h]
  struct _ITEMID_CHILD ***v20; // [rsp+60h] [rbp-20h]
  struct IShellFolder *v21; // [rsp+68h] [rbp-18h] BYREF
  struct _ITEMID_CHILD **v22; // [rsp+70h] [rbp-10h] BYREF

  if ( a4
    && ((int (__fastcall *)(struct IFolderView2 *, GUID *, struct IShellFolder **))a1->lpVtbl->GetFolder)(
         a1,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v21) >= 0 )
  {
    if ( (int)ReparseItemArrayFromFolder(a2, a3, a4, v21, v15, &v22) < 0 )
    {
LABEL_10:
      ((void (__fastcall *)(struct IShellFolder *))v21->lpVtbl->Release)(v21);
      return;
    }
    v11 = v22;
    if ( a7 != -1 )
      MoveItems(a1, v22, a4);
    v16[2] = 0LL;
    v22 = 0LL;
    v18 = a5;
    v20 = &v22;
    lpVtbl = a1->lpVtbl;
    v16[0] = a1;
    v16[1] = v11;
    v17 = a4;
    GetAutoArrange = lpVtbl->GetAutoArrange;
    v19 = a6;
    if ( ((unsigned int (__fastcall *)(struct IFolderView2 *))GetAutoArrange)(a1) )
    {
      if ( ((unsigned int (__fastcall *)(struct IFolderView2 *, _QWORD))a1->lpVtbl->GetSpacing)(a1, 0LL) || !a6 )
      {
        CItemPositioning::_PositionItems((CItemPositioning *)v16, 0LL);
        goto LABEL_9;
      }
      v14 = 1LL;
    }
    else
    {
      v14 = 0LL;
    }
    CItemPositioning::_PositionItemsWithPoints(v16, v14);
LABEL_9:
    FreeIDListArrayChild((LPVOID *)v11, a4);
    goto LABEL_10;
  }
}
