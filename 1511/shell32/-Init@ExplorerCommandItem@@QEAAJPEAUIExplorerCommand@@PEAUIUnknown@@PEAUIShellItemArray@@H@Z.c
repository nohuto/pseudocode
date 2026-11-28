/*
 * XREFs of ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x18013CC14
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18013AE64 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x180386CE0 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 * Callees:
 *     IUnknown_SetSelection @ 0x1800BF454 (IUnknown_SetSelection.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ExplorerCommandItem::Init(
        ExplorerCommandItem *this,
        IUnknown *a2,
        struct IUnknown *a3,
        struct IShellItemArray *a4,
        unsigned int a5)
{
  int v8; // ebp
  WCHAR *v9; // rcx
  struct IExplorerCommandVtbl *lpVtbl; // rax
  int v11; // eax
  LPWSTR v12; // rcx
  LPWSTR pszIconFile; // [rsp+20h] [rbp-48h] BYREF

  IUnknown_SetSite(a2, a3);
  IUnknown_SetSelection(a2, (__int64)a4);
  v8 = ((__int64 (__fastcall *)(IUnknown *, ExplorerCommandItem *))a2->lpVtbl[2].QueryInterface)(a2, this);
  if ( v8 >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(IUnknown *, char *))a2->lpVtbl[3].QueryInterface)(a2, (char *)this + 16);
    if ( v8 >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, char *))a2->lpVtbl[2].AddRef)(
             a2,
             a4,
             a5,
             (char *)this + 20);
      if ( v8 >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, struct IShellItemArray *, char *))a2->lpVtbl[1].QueryInterface)(
               a2,
               a4,
               (char *)this + 24) >= 0 )
        {
          v9 = (WCHAR *)*((_QWORD *)this + 3);
          if ( v9 )
            SHStripMneumonicW(v9);
        }
        ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, char *))a2->lpVtbl[1].Release)(
          a2,
          a4,
          (char *)this + 32);
        *((_DWORD *)this + 10) = -1;
        lpVtbl = (struct IExplorerCommandVtbl *)a2->lpVtbl;
        pszIconFile = 0LL;
        if ( !((unsigned int (__fastcall *)(IUnknown *, struct IShellItemArray *, LPWSTR *))lpVtbl->GetIcon)(
                a2,
                a4,
                &pszIconFile) )
        {
          v11 = PathParseIconLocationW(pszIconFile);
          *((_DWORD *)this + 10) = Shell_GetCachedImageIndexW(
                                     pszIconFile,
                                     v11,
                                     (*((_BYTE *)this + 16) & 0x10) != 0 ? 512 : 1024);
        }
        v12 = pszIconFile;
        pszIconFile = 0LL;
        CoTaskMemFree(v12);
      }
    }
  }
  IUnknown_SetSite(a2, 0LL);
  return (unsigned int)v8;
}
