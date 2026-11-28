/*
 * XREFs of ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C048C
 * Callers:
 *     ?Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C0760 (-Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x18003EE60 (-Release@CDefView@@UEAAKXZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800C14E8 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x180194FE0 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x180195080 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x18019535C (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z @ 0x1801CF414 (-_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1801D379C (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801D40F4 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDVDropTarget::Drop(
        CDVDropTarget *this,
        IUnknown *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  char *v5; // rsi
  __int64 v10; // rcx
  const struct _ITEMID_CHILD *v11; // rdi
  int (__fastcall ***v12)(_QWORD, GUID *, IUnknown **); // rcx
  const struct _ITEMID_CHILD *v13; // rax
  struct IDropTarget *v14; // r15
  __int64 v15; // rcx
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  struct IChildId *v20; // [rsp+58h] [rbp-18h] BYREF
  struct IChildId *v21; // [rsp+60h] [rbp-10h] BYREF

  v5 = (char *)this - 456;
  _InterlockedIncrement((volatile signed __int32 *)this - 1);
  IUnknown_Set((IUnknown **)this, a2);
  v10 = *((_QWORD *)v5 + 152);
  v11 = 0LL;
  *((struct _POINTL *)v5 + 85) = a4;
  if ( v10 )
    (*(void (__fastcall **)(__int64, _QWORD, char *, __int64, char *))(*(_QWORD *)v10 + 112LL))(
      v10,
      0LL,
      v5 + 680,
      1LL,
      v5 + 680);
  CDefView::_AlterEffect((struct IViewSettings **)v5, *((_DWORD *)this + 15), a5, 3);
  if ( (*((_BYTE *)this + 60) & 1) != 0 && *a5 == 2 && !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v5 + 8)) )
  {
    v20 = 0LL;
    CDVDropTarget::_GetItemAfterInsertMark(this, &v20);
    CDefView::_SameViewMoveIcons((CDefView *)v5);
    v12 = (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 5);
    if ( v12 && (**v12)(v12, &GUID_e0eecf93_8b48_44af_a377_07852487b85c, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, (IUnknown *)v5);
      if ( v20 )
        v13 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v20 + 24LL))(v20);
      else
        v13 = 0LL;
      CDVDropTarget::_PerformDrop(
        this,
        *((HWND *)v5 + 78),
        *((struct IDropTarget **)this + 5),
        (struct IDataObject *)a2,
        a3,
        a4,
        v13,
        a5);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SetForegroundWindow(*((HWND *)v5 + 78));
    *a5 = 0;
    SafeRelease<IUpdatableItemSet>((__int64 *)&v20);
  }
  else
  {
    v14 = (struct IDropTarget *)*((_QWORD *)this + 5);
    if ( v14 && *((_DWORD *)this + 14) )
    {
      *((_QWORD *)this + 5) = 0LL;
      *((_DWORD *)v5 + 200) |= 2u;
      CDefView::_AlterEffect((struct IViewSettings **)v5, a3, a5, 3);
      v15 = *((_QWORD *)v5 + 121);
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
      IUnknown_SetSite(v14, (IUnknown *)v5);
      if ( (unsigned int)CDefView::IsSafeToDrop((struct IUnknown **)v5, (struct IDataObject *)a2, 1u) )
      {
        v21 = 0LL;
        CDVDropTarget::_GetItemAfterInsertMark(this, &v21);
        if ( v21 )
          v11 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v21 + 24LL))(v21);
        CDVDropTarget::_PerformDrop(this, *((HWND *)v5 + 78), v14, (struct IDataObject *)a2, a3, a4, v11, a5);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v21);
      }
      else
      {
        ((void (__fastcall *)(struct IDropTarget *))v14->lpVtbl[1].Release)(v14);
      }
      IUnknown_SetSite(v14, 0LL);
      ((void (__fastcall *)(struct IDropTarget *))v14->lpVtbl->Release)(v14);
      *((_DWORD *)v5 + 200) &= ~2u;
    }
    else
    {
      *a5 = 0;
    }
  }
  CDVDropTarget::DragLeave(this);
  CDefView::Release((CDefView *)v5);
  return 0LL;
}
