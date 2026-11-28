/*
 * XREFs of ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A770
 * Callers:
 *     <none>
 * Callees:
 *     CFrameTaskManager_CreateInstance @ 0x18002484C (CFrameTaskManager_CreateInstance.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A9D4 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::QueryObject(void **this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  unsigned int v8; // esi
  __int64 v9; // rax
  IUnknown **v10; // rbx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_FrameTaskManager.Data1;
  v8 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_FrameTaskManager.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_FrameTaskManager.Data4;
  if ( v6 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( !v9 )
      return (unsigned int)CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)(this - 4), a2, a3, a4);
  }
  else
  {
    v10 = (IUnknown **)(this + 9);
    if ( !this[9] )
    {
      CFrameTaskManager_CreateInstance((__int64)this, this + 9);
      if ( *v10 )
        IUnknown_SetSite(
          *v10,
          (IUnknown *)((unsigned __int64)(this + 2) & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 4) >> 64)));
    }
    if ( *v10 )
      return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))(*v10)->lpVtbl->QueryInterface)(
               *v10,
               a3,
               a4);
  }
  return v8;
}
