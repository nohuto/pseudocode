/*
 * XREFs of ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x180448608
 * Callers:
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180448720 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180448874 (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x18044BF50 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x1800D5560 (FreeIDListArrayChild.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?PositionItems@CItemPositioning@@QEAAXXZ @ 0x1804487F0 (-PositionItems@CItemPositioning@@QEAAXXZ.c)
 *     MoveItems @ 0x18044CE70 (MoveItems.c)
 *     ReparseItemArrayFromFolder @ 0x1804F1C24 (ReparseItemArrayFromFolder.c)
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
  int v9; // r15d
  int v10; // r14d
  LPVOID *v11; // rbx
  _QWORD v12[3]; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-29h]
  struct IDataObject *v14; // [rsp+50h] [rbp-21h]
  const struct tagPOINT *v15; // [rsp+58h] [rbp-19h]
  LPVOID **v16; // [rsp+60h] [rbp-11h]
  __int64 v17; // [rsp+68h] [rbp-9h] BYREF
  LPVOID *v18; // [rsp+70h] [rbp-1h] BYREF

  if ( a4 )
  {
    v9 = (int)a3;
    v10 = (int)a2;
    if ( ((int (__fastcall *)(struct IFolderView2 *, GUID *, __int64 *))a1->lpVtbl->GetFolder)(
           a1,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v17) >= 0 )
    {
      if ( (int)ReparseItemArrayFromFolder(v10, v9, a4, v17) >= 0 )
      {
        v11 = v18;
        if ( a7 != -1 )
          MoveItems(a1, v18, a4);
        v12[0] = a1;
        v12[2] = 0LL;
        v18 = 0LL;
        v14 = a5;
        v15 = a6;
        v16 = &v18;
        v12[1] = v11;
        v13 = a4;
        CItemPositioning::PositionItems((CItemPositioning *)v12);
        FreeIDListArrayChild(v11, a4);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
}
