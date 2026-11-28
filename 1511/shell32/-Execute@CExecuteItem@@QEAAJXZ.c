/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x180008464
 * Callers:
 *     sub_1800081C4 @ 0x1800081C4 (sub_1800081C4.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x1802A3824 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x1803E4770 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x1803EF620 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x180495608 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18000832C (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ??$Make@V_lambda_51195e39c51356fbea32a6057ea14931_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAXAEBV_lambda_51195e39c51356fbea32a6057ea14931_@@@Z @ 0x18000861C (--$Make@V_lambda_51195e39c51356fbea32a6057ea14931_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExecuteItem::Execute(const CHAR **this)
{
  int ContextMenu; // esi
  HMENU PopupMenu; // r15
  const CHAR *v4; // rcx
  __int64 v5; // rdx
  UINT MenuDefaultItem; // eax
  const CHAR *v7; // rcx
  void *v8; // rcx
  const CHAR *v10; // rax
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-18h] BYREF
  LPVOID v15[2]; // [rsp+50h] [rbp-10h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu((CExecuteItem *)this, &punk);
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      ContextMenu = -2147024882;
      goto LABEL_14;
    }
    pv = 0LL;
    v4 = this[2];
    if ( v4 && SHStrDupA(v4, (LPWSTR *)&pv) >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v13) >= 0 )
      {
        v15[0] = pv;
        (*(void (__fastcall **)(__int64, LPVOID *, __int64))(*(_QWORD *)v13 + 24LL))(v13, v15, 1LL);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
    }
    punkSite = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punkSite);
    ContextMenu = ServiceProviderImpl::Make<_lambda_51195e39c51356fbea32a6057ea14931_>(this[22], v5, &punkSite);
    if ( ContextMenu < 0 )
    {
LABEL_13:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punkSite);
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
LABEL_14:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      return (unsigned int)ContextMenu;
    }
    IUnknown_SetSite(punk, punkSite);
    ContextMenu = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
                    punk,
                    PopupMenu,
                    0LL,
                    1LL,
                    255,
                    (this[2] != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( ContextMenu >= 0 )
    {
      MenuDefaultItem = -1;
      if ( !this[2] )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem != -1 )
          this[2] = (const CHAR *)(unsigned __int16)(MenuDefaultItem - 1);
      }
      v7 = this[2];
      if ( v7 )
      {
        if ( ((unsigned __int64)v7 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          v10 = (const CHAR *)pv;
          *((_DWORD *)this + 1) |= 0x4000u;
          this[8] = v10;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        ContextMenu = -2147467259;
        goto LABEL_12;
      }
      ContextMenu = ((__int64 (__fastcall *)(IUnknown *, const CHAR **))punk->lpVtbl[1].AddRef)(punk, this);
    }
LABEL_12:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_13;
  }
  return (unsigned int)ContextMenu;
}
