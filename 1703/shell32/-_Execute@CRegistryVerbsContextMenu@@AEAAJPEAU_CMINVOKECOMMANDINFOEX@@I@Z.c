/*
 * XREFs of ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x18004A030
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180048F70 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18004A408 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_Execute(HDSA *this, struct _CMINVOKECOMMANDINFOEX *a2, int a3)
{
  __int64 (__fastcall ****ItemPtr)(_QWORD, GUID *, IUnknown **); // rax
  int v6; // esi
  struct IShellItemArray *v8; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF

  punk = 0LL;
  ItemPtr = (__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))g_pfn_DSA_GetItemPtr(this[15], a3);
  v6 = (**ItemPtr[18])(ItemPtr[18], &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &punk);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    CRegistryVerbsContextMenu::_GetShellItemArray((CRegistryVerbsContextMenu *)this, &v8);
    if ( !this[9] )
      IUnknown_SetSite(punk, (IUnknown *)((unsigned __int64)(this + 3) & -(__int64)(this != 0LL)));
    v6 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *, struct IShellItemArray *))punk->lpVtbl[2].QueryInterface)(
           punk,
           a2,
           v8);
    if ( !this[9] )
      IUnknown_SetSite(punk, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)v6;
}
