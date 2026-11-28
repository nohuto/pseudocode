/*
 * XREFs of ?_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z @ 0x180355FEC
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180353070 (-BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1800C3C9C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x180355DB0 (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CFolderShortcut::_ShouldResolveOnBindToObject(CFolderShortcut *this, struct IBindCtx *a2)
{
  unsigned int v4; // ebx
  struct IBindCtxVtbl *lpVtbl; // rax
  _DWORD v7[12]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  v4 = 0;
  if ( (int)CFolderShortcut::_GetTargetPath(this, pszPath) >= 0 )
  {
    if ( PathIsNetworkPathW(pszPath) )
    {
      if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) )
      {
        if ( a2 )
        {
          if ( (unsigned int)BindCtx_ContainsObject(a2, L"Force Folder Shortcut Resolve") )
          {
            v4 = 1;
            memset_0(v7, 0, 0x28uLL);
            lpVtbl = a2->lpVtbl;
            v7[0] = 40;
            if ( ((int (__fastcall *)(struct IBindCtx *, _DWORD *))lpVtbl->GetBindOptions)(a2, v7) >= 0 )
              *((_DWORD *)this + 58) |= v7[4];
          }
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return v4;
}
