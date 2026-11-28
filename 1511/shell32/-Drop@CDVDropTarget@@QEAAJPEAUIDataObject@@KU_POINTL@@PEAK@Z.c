/*
 * XREFs of ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A9D7C
 * Callers:
 *     ?Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802AA0C0 (-Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x180089DA0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800DA2C8 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x18021A240 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18021A2E8 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x18021A648 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z @ 0x1802B6D5C (-_GetItemAfterInsertMark@CDVDropTarget@@AEAAJPEAPEAUIChildId@@@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802BA8D4 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1802BB264 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDVDropTarget::Drop(
        CDVDropTarget *this,
        IUnknown *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  char *v5; // r14
  char v7; // di
  const struct _ITEMID_CHILD *v9; // rsi
  __int64 v10; // rax
  int (__fastcall ***v11)(_QWORD, GUID *, IUnknown **); // r12
  const struct _ITEMID_CHILD *v12; // rax
  struct IDropTarget *v13; // r12
  __int64 v14; // rax
  LONG y; // [rsp+4Ch] [rbp-34h]
  struct IChildId *v19; // [rsp+58h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp-20h] BYREF
  struct IChildId *v21; // [rsp+68h] [rbp-18h] BYREF

  v5 = (char *)this - 456;
  y = a4.y;
  v7 = a3;
  _InterlockedIncrement((volatile signed __int32 *)this - 1);
  IUnknown_Set((IUnknown **)this, a2);
  *((_DWORD *)v5 + 171) = y;
  v9 = 0LL;
  v10 = *((_QWORD *)v5 + 152);
  *((_DWORD *)v5 + 170) = a4.x;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, char *, __int64, char *))(*(_QWORD *)v10 + 112LL))(
      v10,
      0LL,
      v5 + 680,
      1LL,
      v5 + 680);
    v7 = a3;
  }
  CDefView::_AlterEffect((struct IViewSettings **)v5, *((_DWORD *)this + 15), a5, 3);
  if ( (*((_BYTE *)this + 60) & 1) != 0 && *a5 == 2 && !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v5 + 8)) )
  {
    v21 = 0LL;
    CDVDropTarget::_GetItemAfterInsertMark(this, &v21);
    CDefView::_SameViewMoveIcons((CDefView *)v5);
    v11 = (int (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)this + 5);
    if ( v11 && (**v11)(*((_QWORD *)this + 5), &GUID_e0eecf93_8b48_44af_a377_07852487b85c, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, (IUnknown *)v5);
      if ( v21 )
        v12 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v21 + 24LL))(v21);
      else
        v12 = 0LL;
      CDVDropTarget::_PerformDrop(
        this,
        *((HWND *)v5 + 78),
        *((struct IDropTarget **)this + 5),
        (struct IDataObject *)a2,
        a3,
        a4,
        v12,
        a5);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SetForegroundWindow(*((HWND *)v5 + 78));
    *a5 = 0;
    SafeRelease<IUpdatableItemSet>((__int64 *)&v21);
  }
  else
  {
    v13 = (struct IDropTarget *)*((_QWORD *)this + 5);
    if ( v13 && *((_DWORD *)this + 14) )
    {
      *((_QWORD *)this + 5) = 0LL;
      *((_DWORD *)v5 + 200) |= 2u;
      CDefView::_AlterEffect((struct IViewSettings **)v5, v7, a5, 3);
      v14 = *((_QWORD *)v5 + 121);
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
      IUnknown_SetSite(v13, (IUnknown *)v5);
      if ( (unsigned int)CDefView::IsSafeToDrop((struct IUnknown **)v5, (struct IDataObject *)a2, 1u) )
      {
        v19 = 0LL;
        CDVDropTarget::_GetItemAfterInsertMark(this, &v19);
        if ( v19 )
          v9 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(struct IChildId *))(*(_QWORD *)v19 + 24LL))(v19);
        CDVDropTarget::_PerformDrop(this, *((HWND *)v5 + 78), v13, (struct IDataObject *)a2, a3, a4, v9, a5);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v19);
      }
      else
      {
        ((void (__fastcall *)(struct IDropTarget *))v13->lpVtbl[1].Release)(v13);
      }
      IUnknown_SetSite(v13, 0LL);
      ((void (__fastcall *)(struct IDropTarget *))v13->lpVtbl->Release)(v13);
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
