/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804CB66C
 * Callers:
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x180258CF4 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18037B540 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x180381FC0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18040FF14 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___ @ 0x1804CB47C (ServiceProviderImpl--Make__lambda_c7413b35e0013080200513360364bdcd___.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1804CBC50 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // edi
  HMENU PopupMenu; // rsi
  const CHAR *v4; // rcx
  __int64 v5; // rdx
  UINT MenuDefaultItem; // eax
  LPWSTR v7; // rax
  LPWSTR v8; // rcx
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  IUnknown *punkSite; // [rsp+58h] [rbp-18h] BYREF
  LPWSTR v14[2]; // [rsp+60h] [rbp-10h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu(this, (struct IContextMenu **)&punk);
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      ppwsz = 0LL;
      v4 = (const CHAR *)*((_QWORD *)this + 2);
      if ( v4 && SHStrDupA(v4, &ppwsz) >= 0 )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
               &v12) >= 0 )
        {
          v14[0] = ppwsz;
          (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v12 + 24LL))(v12, v14, 1LL);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
      }
      punkSite = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punkSite);
      ContextMenu = ServiceProviderImpl::Make__lambda_c7413b35e0013080200513360364bdcd___(
                      *((_QWORD *)this + 22),
                      v5,
                      &punkSite);
      if ( ContextMenu >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        ContextMenu = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
                        punk,
                        PopupMenu,
                        0LL,
                        1LL,
                        255,
                        (*((_QWORD *)this + 2) != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
        if ( ContextMenu >= 0 )
        {
          if ( *((_QWORD *)this + 2) )
            goto LABEL_17;
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( MenuDefaultItem != -1 )
            *((_QWORD *)this + 2) = (unsigned __int16)(MenuDefaultItem - 1);
          if ( *((_QWORD *)this + 2) || MenuDefaultItem != -1 )
          {
LABEL_17:
            if ( *((_QWORD *)this + 2) >= 0x10000uLL )
            {
              v7 = ppwsz;
              *((_DWORD *)this + 1) |= 0x4000u;
              *((_QWORD *)this + 8) = v7;
            }
            ContextMenu = ((__int64 (__fastcall *)(IUnknown *, CExecuteItem *))punk->lpVtbl[1].AddRef)(punk, this);
          }
          else
          {
            ContextMenu = -2147467259;
          }
        }
        IUnknown_SetSite(punk, 0LL);
      }
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punkSite);
      v8 = ppwsz;
      ppwsz = 0LL;
      CoTaskMemFree(v8);
    }
    else
    {
      ContextMenu = -2147024882;
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)ContextMenu;
}
