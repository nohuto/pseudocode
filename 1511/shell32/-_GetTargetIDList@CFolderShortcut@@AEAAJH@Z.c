/*
 * XREFs of ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x1803795E4
 * Callers:
 *     ?GetRealLocations@CFolderShortcut@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803778F0 (-GetRealLocations@CFolderShortcut@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GetScopeAndSubQueries@CFolderShortcut@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180377940 (-GetScopeAndSubQueries@CFolderShortcut@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUISco.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x180378530 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x180379018 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x1803798B0 (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::_GetTargetIDList(CFolderShortcut *this, int a2)
{
  int Shortcut; // esi
  LPVOID *v5; // r14
  struct IBindCtx *v6; // r8
  unsigned int v8; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  BOOL v11[2]; // [rsp+48h] [rbp-18h] BYREF

  Shortcut = CFolderShortcut::_LoadShortcut(this);
  if ( Shortcut >= 0 )
  {
    v5 = (LPVOID *)((char *)this + 144);
    if ( *((_QWORD *)this + 18) )
    {
      return 0;
    }
    else
    {
      if ( a2 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 22) + 152LL))(
          *((_QWORD *)this + 22),
          0LL,
          *((_DWORD *)this + 58) | 5u);
      Shortcut = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 22) + 32LL))(
                   *((_QWORD *)this + 22),
                   (char *)this + 144);
      if ( Shortcut == 1 )
        Shortcut = -2147467259;
      if ( Shortcut < 0 )
        goto LABEL_22;
      if ( SHBindToParent((LPCITEMIDLIST)*v5, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
      {
        v8 = 0;
        _GetAttributesFromFolderAndIDList((struct IShellFolder *)ppv, ppidlLast, v6, 0x10000, &v8);
        if ( (v8 & 0x10000) != 0
          && SHBindToObject(
               (IShellFolder *)ppv,
               ppidlLast,
               0LL,
               &GUID_000214f9_0000_0000_c000_000000000046,
               (void **)v11) >= 0 )
        {
          CoTaskMemFree(*v5);
          Shortcut = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)v11 + 32LL))(
                       *(_QWORD *)v11,
                       (char *)this + 144);
          if ( Shortcut >= 0 )
            Shortcut = (*(__int64 (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 22) + 40LL))(
                         *((_QWORD *)this + 22),
                         *v5);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      if ( Shortcut < 0 )
      {
LABEL_22:
        if ( *v5 )
        {
          CoTaskMemFree(*v5);
          *v5 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Shortcut;
}
