/*
 * XREFs of ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x180117714
 * Callers:
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x180116F10 (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?Next@?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18002CC90 (-Next@-$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     GetSelectionFromSite @ 0x1800924F4 (GetSelectionFromSite.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x180092870 (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180117450 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x180117BA8 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandModuleInner::_CreateButtons(CCommandModuleInner *this)
{
  int v2; // ebx
  IUnknown *v3; // rcx
  int SelectionFromSite; // eax
  IUnknown *v5; // rax
  IUnknown *v6; // rdx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int *v9; // rax
  int i; // ebx
  int v12; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+44h] [rbp-3Ch] BYREF
  int v14; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  struct IShellItemArray *v17; // [rsp+60h] [rbp-20h] BYREF
  struct IShellFolder *ppv; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)_GetCommandFolder(&ppv) >= 0 )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 26);
    v17 = 0LL;
    SelectionFromSite = GetSelectionFromSite(v3, &v17);
    if ( ((int)(SelectionFromSite + 0x80000000) < 0 || SelectionFromSite == -2147023728)
      && !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, IUnknown **))ppv->lpVtbl->EnumObjects)(
            ppv,
            0LL,
            96LL,
            &punk) )
    {
      v5 = (IUnknown *)*((_QWORD *)this + 35);
      ++*((_DWORD *)this + 66);
      v14 = 0;
      v13 = 0;
      v12 = 0;
      v6 = v5 + 2;
      if ( !v5 )
        v6 = 0LL;
      IUnknown_SetSite(punk, v6);
      while ( 1 )
      {
        QueryInterface = punk->lpVtbl[1].QueryInterface;
        if ( (char *)QueryInterface == (char *)CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Next
           ? CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Next((CCommandFolderEnum *)punk, 1u, (char *)&pv, 0LL)
           : ((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))QueryInterface)(punk, 1LL, &pv) )
        {
          break;
        }
        CCommandModuleInner::_UpdateButton(this, ppv, (struct _ITEMID_CHILD *)pv, v17, &v12, &v14, &v13);
        CoTaskMemFree(pv);
      }
      v9 = (int *)*((_QWORD *)this + 29);
      if ( v9 )
        v2 = *v9;
      for ( i = v2 - 1; i >= v12; --i )
        CCommandModuleInner::_DestroyButton(this, i);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    SafeRelease<IShellItemArray>((__int64 *)&v17);
    ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  }
  return 0LL;
}
