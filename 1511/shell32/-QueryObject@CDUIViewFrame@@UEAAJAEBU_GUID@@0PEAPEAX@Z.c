/*
 * XREFs of ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800994A0
 * Callers:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 * Callees:
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099870 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C110 (-QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CFrameTaskManager_CreateInstance @ 0x18011CAD8 (CFrameTaskManager_CreateInstance.c)
 */

__int64 __fastcall CDUIViewFrame::QueryObject(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned int v8; // esi
  __int64 v9; // rax
  IUnknown **v10; // rbx
  IUnknown *v11; // rdx
  IUnknown *v12; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - OID_FrameTaskManager;
  v8 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == OID_FrameTaskManager )
    v6 = *(_QWORD *)a2->Data4 - 0x4C05255396666D88LL;
  if ( v6 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerBrowserPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerBrowserPropertyBag.Revision )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerBrowserPropertyBag.SubAuthority;
    if ( !v9 )
      return (unsigned int)CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)((char *)this - 32), a2, a3, a4);
  }
  else
  {
    v10 = (IUnknown **)((char *)this + 72);
    if ( !*((_QWORD *)this + 9) )
    {
      CFrameTaskManager_CreateInstance(this, (char *)this + 72);
      if ( *v10 )
      {
        if ( this == (CDUIViewFrame *)32 )
          v11 = 0LL;
        else
          v11 = (IUnknown *)((char *)this + 16);
        IUnknown_SetSite(*v10, v11);
      }
    }
    v12 = *v10;
    if ( v12 )
    {
      QueryInterface = v12->lpVtbl->QueryInterface;
      if ( (char *)QueryInterface == (char *)CFrameTaskManager::QueryInterface )
        return (unsigned int)CFrameTaskManager::QueryInterface((CFrameTaskManager *)v12, a3, a4);
      else
        return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))QueryInterface)(v12, a3, a4);
    }
  }
  return v8;
}
