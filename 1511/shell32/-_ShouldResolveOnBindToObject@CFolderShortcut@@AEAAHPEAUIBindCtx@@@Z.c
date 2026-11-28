/*
 * XREFs of ?_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z @ 0x1803799D8
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180376320 (-BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x1803797CC (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CFolderShortcut::_ShouldResolveOnBindToObject(CFolderShortcut *this, struct IBindCtx *a2)
{
  unsigned int v4; // edi
  struct IBindCtxVtbl *lpVtbl; // rax
  BOOL SecuritySet[12]; // [rsp+20h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-238h] BYREF

  v4 = 0;
  if ( (int)CFolderShortcut::_GetTargetPath(this, pszPath) >= 0 )
  {
    if ( PathIsNetworkPathW(pszPath) )
    {
      if ( !PathIsUNCServerW(pszPath) && !PathIsUNCServerShareW(pszPath) )
      {
        if ( a2 )
        {
          if ( (unsigned int)BindCtx_ContainsObject((__int64)a2, (__int64)L"Force Folder Shortcut Resolve") )
          {
            v4 = 1;
            memset_0(SecuritySet, 0, 0x28uLL);
            lpVtbl = a2->lpVtbl;
            SecuritySet[0] = 40;
            if ( ((int (__fastcall *)(struct IBindCtx *, BOOL *))lpVtbl->GetBindOptions)(a2, SecuritySet) >= 0 )
              *((_DWORD *)this + 58) |= SecuritySet[4];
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
