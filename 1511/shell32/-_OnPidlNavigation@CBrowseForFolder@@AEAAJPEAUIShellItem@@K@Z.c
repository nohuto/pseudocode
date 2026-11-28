/*
 * XREFs of ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x180291BD0
 * Callers:
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180292098 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029212C (-_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x180292364 (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x180292454 (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x18028F224 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180290D00 (-_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     CanDoNewFolderInFolderIDList @ 0x180508EB8 (CanDoNewFolderInFolderIDList.c)
 */

__int64 __fastcall CBrowseForFolder::_OnPidlNavigation(CBrowseForFolder *this, IUnknown *punk, char a3)
{
  HRESULT v6; // edi
  __int64 v7; // rdi
  HWND DlgItem; // rax
  WCHAR *v9; // rcx
  __int64 v10; // r15
  int v11; // ebx
  HWND v12; // rax
  BOOL v13; // ebx
  HWND v14; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-18h] BYREF

  v6 = SHGetIDListFromObject(punk, &ppidl);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)CBrowseForFolder::_DoesFilterAllow(this, ppidl, a3 & 4) )
    {
      IUnknown_Set((IUnknown **)this + 6, punk);
      if ( (a3 & 2) != 0 )
      {
        v7 = *((_QWORD *)this + 4);
        if ( v7 )
          (*(void (__fastcall **)(_QWORD, IUnknown *, __int64, __int64))(*(_QWORD *)v7 + 88LL))(
            *((_QWORD *)this + 4),
            punk,
            1LL,
            1LL);
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPCWSTR *))(**((_QWORD **)this + 6) + 40LL))(
             *((_QWORD *)this + 6),
             0LL,
             &lpString);
      if ( v6 >= 0 )
      {
        DlgItem = GetDlgItem(*((HWND *)this + 9), 14148);
        SetWindowTextW(DlgItem, lpString);
        v9 = (WCHAR *)lpString;
        *((_DWORD *)this + 14) = 0;
        CoTaskMemFree(v9);
      }
      v10 = *((_QWORD *)this + 5);
      if ( v10 )
        (*(void (__fastcall **)(_QWORD, LPITEMIDLIST))(*(_QWORD *)v10 + 32LL))(*((_QWORD *)this + 5), ppidl);
      if ( (a3 & 1) != 0 )
      {
        v11 = CanDoNewFolderInFolderIDList(ppidl);
        v12 = GetDlgItem(*((HWND *)this + 9), 14150);
        EnableWindow(v12, v11);
        v13 = v6 >= 0 && ((a3 & 4) != 0 || (unsigned int)CBrowseForFolder::_DoesFilterAllow(this, ppidl, 1));
        v14 = GetDlgItem(*((HWND *)this + 9), 1);
        EnableWindow(v14, v13);
        if ( v6 >= 0 )
          BFSFCallback(*((struct BFSF **)this + 10), 2u, (__int64)ppidl);
      }
    }
    else if ( (a3 & 8) != 0 )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPCWSTR *))punk->lpVtbl[1].Release)(
             punk,
             2147794944LL,
             &lpString);
      if ( v6 >= 0 )
      {
        ShellMessageBoxW(g_hinst, *((HWND *)this + 9), (LPCWSTR)0x193F, (LPCWSTR)0x193E, 0x10u, lpString);
        v6 = -2147023673;
        CoTaskMemFree((LPVOID)lpString);
      }
    }
    else
    {
      v6 = -2147024773;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
