/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x18017DE68
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18017E3F0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x180305538 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x180409F90 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18049E698 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     _lambda_0670e5d5464b9bb62f17bf18729a15c2_::operator() @ 0x180567248 (_lambda_0670e5d5464b9bb62f17bf18729a15c2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18017DD48 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ??$Make@V_lambda_c7413b35e0013080200513360364bdcd_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAXAEBV_lambda_c7413b35e0013080200513360364bdcd_@@@Z @ 0x18017E228 (--$Make@V_lambda_c7413b35e0013080200513360364bdcd_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteItem::Execute(const CHAR **this)
{
  int ContextMenu; // edi
  HMENU PopupMenu; // rsi
  const CHAR *v4; // rcx
  __int64 v5; // rdx
  UINT MenuDefaultItem; // eax
  const CHAR *v7; // rcx
  LPWSTR v8; // rcx
  LPWSTR v10; // rax
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punkSite; // [rsp+58h] [rbp-18h] BYREF
  LPWSTR v15[2]; // [rsp+60h] [rbp-10h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu((CExecuteItem *)this, (struct IContextMenu **)&punk);
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      ContextMenu = -2147024882;
      goto LABEL_18;
    }
    ppwsz = 0LL;
    v4 = this[2];
    if ( v4 && SHStrDupA(v4, &ppwsz) >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v13) >= 0 )
      {
        v15[0] = ppwsz;
        (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v13 + 24LL))(v13, v15, 1LL);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    }
    punkSite = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punkSite);
    ContextMenu = ServiceProviderImpl::Make<_lambda_c7413b35e0013080200513360364bdcd_>(this[22], v5, &punkSite);
    if ( ContextMenu < 0 )
    {
LABEL_17:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punkSite);
      v8 = ppwsz;
      ppwsz = 0LL;
      CoTaskMemFree(v8);
LABEL_18:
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
          v10 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          this[8] = (const CHAR *)v10;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        ContextMenu = -2147467259;
        goto LABEL_16;
      }
      ContextMenu = ((__int64 (__fastcall *)(IUnknown *, const CHAR **))punk->lpVtbl[1].AddRef)(punk, this);
    }
LABEL_16:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_17;
  }
  return (unsigned int)ContextMenu;
}
