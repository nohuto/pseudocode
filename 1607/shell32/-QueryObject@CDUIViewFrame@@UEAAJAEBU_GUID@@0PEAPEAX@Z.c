/*
 * XREFs of ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18010D310
 * Callers:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18010D09C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 * Callees:
 *     CFrameTaskManager_CreateInstance @ 0x1800911C8 (CFrameTaskManager_CreateInstance.c)
 *     ?QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BC90 (-QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180256F5C (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CDUIViewFrame::QueryObject(void **this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  unsigned int v8; // esi
  IUnknown **v9; // rbx
  IUnknown *v10; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  IUnknown *v14; // rdx
  __int64 v15; // rax

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_FrameTaskManager.Data1;
  v8 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_FrameTaskManager.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_FrameTaskManager.Data4;
  if ( v6 )
  {
    v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( !v15 )
      return (unsigned int)CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)(this - 4), a2, a3, a4);
  }
  else
  {
    v9 = (IUnknown **)(this + 9);
    if ( !this[9] )
    {
      CFrameTaskManager_CreateInstance((__int64)this, this + 9);
      if ( *v9 )
      {
        if ( this == (void **)32 )
          v14 = 0LL;
        else
          v14 = (IUnknown *)(this + 2);
        IUnknown_SetSite(*v9, v14);
      }
    }
    v10 = *v9;
    if ( *v9 )
    {
      QueryInterface = v10->lpVtbl->QueryInterface;
      if ( (char *)QueryInterface == (char *)CFrameTaskManager::QueryInterface )
        return (unsigned int)CFrameTaskManager::QueryInterface((CFrameTaskManager *)v10, a3, a4);
      else
        return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))QueryInterface)(v10, a3, a4);
    }
  }
  return v8;
}
