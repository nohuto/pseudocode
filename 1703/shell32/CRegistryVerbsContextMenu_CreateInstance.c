/*
 * XREFs of CRegistryVerbsContextMenu_CreateInstance @ 0x18004861C
 * Callers:
 *     CShellFileDefExt_CreateInstance @ 0x180048610 (CShellFileDefExt_CreateInstance.c)
 *     CShellDrvDefExt_CreateInstance @ 0x18029EB70 (CShellDrvDefExt_CreateInstance.c)
 * Callees:
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x18004A46C (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x180195C2C (--_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu_CreateInstance(
        int (*a1)(struct IDataObject *, int (*)(struct _PSP *, __int64), __int64),
        IID *riid,
        void **ppv)
{
  unsigned int v6; // edi
  HANDLE ProcessHeap; // rax
  CRegistryVerbsContextMenu *v8; // rax
  volatile signed __int32 *v9; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (CRegistryVerbsContextMenu *)HeapAlloc(ProcessHeap, 8u, 0xD0uLL);
  if ( v8 )
    v9 = (volatile signed __int32 *)CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v8, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v6 = QISearch((void *)v9, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, riid, ppv);
    if ( _InterlockedExchangeAdd(v9 + 20, 0xFFFFFFFF) == 1 )
      CRegistryVerbsContextMenu::`scalar deleting destructor'((CRegistryVerbsContextMenu *)v9, 1u);
  }
  return v6;
}
