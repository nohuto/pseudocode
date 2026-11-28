/*
 * XREFs of ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1802D329C
 * Callers:
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x1803B5704 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040BA30 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CPL_GetHashedAppletId(const ITEMIDLIST *a1, BYTE *a2)
{
  HRESULT v3; // edi
  WCHAR *v4; // rcx
  __int64 v5; // rbx
  WCHAR *FileNameW; // rsi
  DWORD v7; // edx
  BYTE *v8; // rcx
  unsigned __int64 v9; // rax
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v13; // [rsp+54h] [rbp-ACh] BYREF

  *(_DWORD *)a2 = 0;
  if ( SHBindToParent(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, ppidlLast) >= 0 )
  {
    v3 = DisplayNameOfW(
           (CControlPanelCategoryFolder *)ppv,
           (const struct _ITEMID_CHILD *)ppidlLast[0],
           32769LL,
           pszPath,
           0x104u);
    if ( v3 < 0 )
      goto LABEL_10;
    v4 = pszPath;
    v5 = -1LL;
    FileNameW = 0LL;
    if ( pszPath[0] == 58 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( pszPath[v9] );
      if ( v9 <= 2 )
      {
        v3 = -2147467259;
LABEL_17:
        if ( FileNameW )
        {
          do
            ++v5;
          while ( FileNameW[v5] );
          v7 = 2 * v5;
          v8 = (BYTE *)FileNameW;
          goto LABEL_9;
        }
        goto LABEL_7;
      }
      v4 = (WCHAR *)&v13;
    }
    else if ( pszPath[0] != 123 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      CharLowerW(FileNameW);
      goto LABEL_17;
    }
    v3 = CLSIDFromString(v4, (LPCLSID)ppidlLast);
LABEL_7:
    if ( v3 >= 0 )
    {
      v7 = 16;
      v8 = (BYTE *)ppidlLast;
LABEL_9:
      HashData(v8, v7, a2, 4u);
    }
LABEL_10:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
