/*
 * XREFs of ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180446F54
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180084860 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180447160 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804474E0 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x1804F68D0 (Create_ContextMenuOnContextMenuArray.c)
 */

__int64 __fastcall CDefView::_CBackgrndMenu_CreateInstance(CDefView *this, const struct _GUID *a2, struct _GUID *a3)
{
  int ContextMenuOnContextMenuArray; // esi
  __int64 v7; // rdi
  struct IContextMenu *v9; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+38h] [rbp-28h] BYREF
  struct IContextMenu *v11; // [rsp+40h] [rbp-20h]
  struct IContextMenu *v12[2]; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  ContextMenuOnContextMenuArray = CDefView::_Create_BackgrndHMENU(this, 0, a3, &v10);
  if ( ContextMenuOnContextMenuArray >= 0 )
  {
    v9 = 0LL;
    v7 = *((_QWORD *)this + 77);
    if ( !v7 )
      v7 = *((_QWORD *)this + 67);
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IContextMenu **))(*(_QWORD *)v7 + 64LL))(
           v7,
           *((_QWORD *)this + 78),
           &GUID_000214e4_0000_0000_c000_000000000046,
           &v9) < 0 )
    {
      ContextMenuOnContextMenuArray = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, struct _GUID *))v10)(
                                        v10,
                                        a2,
                                        a3);
    }
    else
    {
      v12[0] = (struct IContextMenu *)v10;
      v12[1] = v9;
      ContextMenuOnContextMenuArray = Create_ContextMenuOnContextMenuArray(v12);
      if ( ContextMenuOnContextMenuArray >= 0 )
      {
        ContextMenuOnContextMenuArray = CDefView::_TryModifyMenu((IUnknown *)this, v11, 1, a2, (void **)a3);
        ((void (__fastcall *)(struct IContextMenu *))v11->lpVtbl->Release)(v11);
      }
      ((void (__fastcall *)(struct IContextMenu *))v9->lpVtbl->Release)(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)ContextMenuOnContextMenuArray;
}
