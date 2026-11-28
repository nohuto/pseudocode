/*
 * XREFs of ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x18013AB9C
 * Callers:
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ @ 0x18013A888 (-_RefreshButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18013AE64 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18013B170 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?Next@?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18013BA30 (-Next@-$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     GetSelectionFromSite @ 0x180152D08 (GetSelectionFromSite.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x18015305C (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandModuleInner::_CreateButtons(CCommandModuleInner *this)
{
  int v2; // esi
  __int64 v3; // rcx
  int SelectionFromSite; // eax
  IUnknown *v5; // rax
  IUnknown *v6; // rdx
  __int64 (__fastcall *QueryInterface)(CCommandFolderEnum *); // rdi
  int *v9; // rax
  int i; // ebx
  int v12; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+44h] [rbp-3Ch] BYREF
  int v14; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItemArray *v16; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  struct IShellFolder *ppv; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)_GetCommandFolder(&ppv) >= 0 )
  {
    v3 = *((_QWORD *)this + 26);
    v16 = 0LL;
    SelectionFromSite = GetSelectionFromSite(v3, &v16);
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
        QueryInterface = (__int64 (__fastcall *)(CCommandFolderEnum *))punk->lpVtbl[1].QueryInterface;
        if ( QueryInterface == CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Next
           ? CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Next((CCommandFolderEnum *)punk)
           : ((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))QueryInterface)(punk, 1LL, &pv) )
        {
          break;
        }
        CCommandModuleInner::_UpdateButton(this, ppv, (struct _ITEMID_CHILD *)pv, v16, &v12, &v14, &v13);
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
    SafeRelease<IShellItemArray>((__int64 *)&v16);
    ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  }
  return 0LL;
}
