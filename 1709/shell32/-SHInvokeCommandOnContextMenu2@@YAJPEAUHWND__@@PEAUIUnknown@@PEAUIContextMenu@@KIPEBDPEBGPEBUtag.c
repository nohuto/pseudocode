/*
 * XREFs of ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x180224048
 * Callers:
 *     ?_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180227010 (-_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x18047A4C0 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x1801BBB80 (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 */

__int64 __fastcall SHInvokeCommandOnContextMenu2(
        HWND a1,
        struct IUnknown *a2,
        IUnknown *a3,
        int a4,
        unsigned int a5,
        const char *psz,
        const unsigned __int16 *pwszSrc,
        const struct tagPOINT *a8)
{
  unsigned __int64 v9; // r14
  HMENU PopupMenu; // r13
  int v12; // ebx
  int v13; // ecx
  UINT MenuDefaultItem; // eax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  CHAR *v18; // rcx
  LPWSTR ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+64h] [rbp-9Ch] BYREF
  HWND v25; // [rsp+68h] [rbp-98h]
  const char *v26; // [rsp+70h] [rbp-90h]
  CHAR *v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+88h] [rbp-78h]
  LPWSTR v29; // [rsp+A0h] [rbp-60h]
  const unsigned __int16 *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-40h]
  CHAR pszDst[272]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = (unsigned __int64)psz;
  PopupMenu = CreatePopupMenu();
  if ( !PopupMenu )
    return (unsigned int)-2147024882;
  if ( a2 )
    IUnknown_SetSite(a3, a2);
  ppwsz = 0LL;
  if ( psz )
  {
    if ( SHStrDupA(psz, &ppwsz) >= 0 )
      IContextMenu_SetInvokeVerbs((struct IContextMenu *)a3, (const unsigned __int16 *const *)&ppwsz, 1u);
    v13 = 2048;
  }
  else
  {
    v13 = 1;
  }
  v12 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))a3->lpVtbl[1].QueryInterface)(
          a3,
          PopupMenu,
          0LL,
          1LL,
          0x7FFF,
          a5 | v13);
  if ( v12 >= 0 )
  {
    if ( psz )
      goto LABEL_14;
    MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
    if ( MenuDefaultItem != -1 )
    {
      v9 = (unsigned __int16)(MenuDefaultItem - 1);
LABEL_14:
      v23 = 104;
      memset_0(&v24, 0, 0x64uLL);
      if ( ppwsz || pwszSrc )
      {
        v15 = 0x4000;
        v16 = 536887296;
      }
      else
      {
        v15 = 0;
        v16 = 0x20000000;
      }
      v24 = a4 | v15;
      v25 = a1;
      v26 = (const char *)v9;
      v28 = 1;
      v30 = pwszSrc;
      v29 = ppwsz;
      if ( a8 )
      {
        v31 = (__int64)*a8;
        v24 = a4 | v16;
      }
      if ( pwszSrc )
      {
        v17 = SHUnicodeToAnsi(pwszSrc, pszDst, 260);
        v18 = pszDst;
        if ( v17 < 0 )
          v18 = v27;
        v27 = v18;
      }
      v12 = ((__int64 (__fastcall *)(IUnknown *, int *))a3->lpVtbl[1].AddRef)(a3, &v23);
      goto LABEL_26;
    }
    v12 = -2147467259;
  }
LABEL_26:
  if ( a2 )
    IUnknown_SetSite(a3, 0LL);
  CoTaskMemFree(ppwsz);
  DestroyMenu(PopupMenu);
  return (unsigned int)v12;
}
