/*
 * XREFs of ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x18002DEF4
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180117450 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x180384D00 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 * Callees:
 *     ?GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18002DB50 (-GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18002DB60 (-GetToolTip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z @ 0x18002DBA0 (-GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18002DBC0 (-GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18002DC50 (-GetIcon@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18002E18C (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExplorerCommandItem::Init(
        struct _GUID *this,
        IUnknown *a2,
        IUnknown *punkSite,
        struct IShellItemArray *a4,
        unsigned int a5)
{
  HRESULT (__stdcall *QueryInterface)(IExplorerCommand *, GUID *); // rax
  int CanonicalName; // eax
  int v10; // edi
  unsigned int *p_Data2; // r9
  HRESULT (__stdcall *AddRef)(IExplorerCommand *, IShellItemArray *, BOOL, EXPCMDSTATE *); // rax
  int v13; // eax
  LPWSTR *Data4; // r14
  unsigned __int16 **v15; // r8
  HRESULT (__stdcall *v16)(IExplorerCommand *, IShellItemArray *, LPWSTR *); // rax
  int Title; // eax
  unsigned __int16 **v18; // r8
  HRESULT (__stdcall *Release)(IExplorerCommand *, IShellItemArray *, LPWSTR *); // rax
  struct IExplorerCommandVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetIcon)(IExplorerCommand *, IShellItemArray *, LPWSTR *); // rax
  int Icon; // eax
  int v23; // eax
  LPWSTR v24; // rcx
  LPWSTR pszIconFile; // [rsp+30h] [rbp-48h] BYREF

  IUnknown_SetSite(a2, punkSite);
  IUnknown_SetSelection(a2, a4);
  QueryInterface = (HRESULT (__stdcall *)(IExplorerCommand *, GUID *))a2->lpVtbl[2].QueryInterface;
  if ( (char *)QueryInterface == (char *)CUICommand::GetCanonicalName )
    CanonicalName = CUICommand::GetCanonicalName((CUICommand *)a2, this);
  else
    CanonicalName = ((__int64 (__fastcall *)(IUnknown *, struct _GUID *))QueryInterface)(a2, this);
  v10 = CanonicalName;
  if ( CanonicalName >= 0 )
  {
    v10 = ((__int64 (__fastcall *)(IUnknown *, struct _GUID *))a2->lpVtbl[3].QueryInterface)(a2, &this[1]);
    if ( v10 >= 0 )
    {
      p_Data2 = (unsigned int *)&this[1].Data2;
      AddRef = (HRESULT (__stdcall *)(IExplorerCommand *, IShellItemArray *, BOOL, EXPCMDSTATE *))a2->lpVtbl[2].AddRef;
      v13 = (char *)AddRef == (char *)CUICommand::GetState
          ? CUICommand::GetState((struct IUnknown **)a2, a4, a5, p_Data2)
          : ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))AddRef)(
              a2,
              a4,
              a5,
              p_Data2);
      v10 = v13;
      if ( v13 >= 0 )
      {
        Data4 = (LPWSTR *)this[1].Data4;
        v15 = (unsigned __int16 **)this[1].Data4;
        v16 = (HRESULT (__stdcall *)(IExplorerCommand *, IShellItemArray *, LPWSTR *))a2->lpVtbl[1].QueryInterface;
        if ( (char *)v16 == (char *)CUICommand::GetTitle )
          Title = CUICommand::GetTitle((CUICommand *)a2, a4, v15);
        else
          Title = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, unsigned __int16 **))v16)(a2, a4, v15);
        if ( Title >= 0 && *Data4 )
          SHStripMneumonicW(*Data4);
        v18 = (unsigned __int16 **)&this[2];
        Release = (HRESULT (__stdcall *)(IExplorerCommand *, IShellItemArray *, LPWSTR *))a2->lpVtbl[1].Release;
        if ( (char *)Release == (char *)CUICommand::GetToolTip )
          CUICommand::GetToolTip((CUICommand *)a2, a4, v18);
        else
          ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, unsigned __int16 **))Release)(a2, a4, v18);
        *(_DWORD *)this[2].Data4 = -1;
        lpVtbl = (struct IExplorerCommandVtbl *)a2->lpVtbl;
        pszIconFile = 0LL;
        GetIcon = lpVtbl->GetIcon;
        if ( (char *)GetIcon == (char *)CUICommand::GetIcon )
          Icon = CUICommand::GetIcon((CUICommand *)a2, a4, &pszIconFile);
        else
          Icon = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, LPWSTR *))GetIcon)(a2, a4, &pszIconFile);
        if ( !Icon )
        {
          v23 = PathParseIconLocationW(pszIconFile);
          *(_DWORD *)this[2].Data4 = Shell_GetCachedImageIndexW(
                                       pszIconFile,
                                       v23,
                                       (this[1].Data1 & 0x10) != 0 ? 512 : 1024);
        }
        v24 = pszIconFile;
        pszIconFile = 0LL;
        CoTaskMemFree(v24);
      }
    }
  }
  IUnknown_SetSite(a2, 0LL);
  return (unsigned int)v10;
}
