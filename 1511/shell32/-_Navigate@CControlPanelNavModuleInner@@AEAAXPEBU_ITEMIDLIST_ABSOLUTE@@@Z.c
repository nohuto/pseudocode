/*
 * XREFs of ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B01F8
 * Callers:
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AFDE0 (-OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x180121978 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x180121A00 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18014078C (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x1803AFC50 (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 */

void __fastcall CControlPanelNavModuleInner::_Navigate(
        CControlPanelNavModuleInner *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  enum CPVIEW PreferredView; // eax
  int v7; // esi
  int CategoryOfPage; // eax
  int (__fastcall ***v9)(_QWORD, GUID *, void **); // rdi
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-C0h] BYREF

  ppidl = 0LL;
  v4 = 101;
  if ( a2 )
  {
    v5 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&ppidl);
    goto LABEL_7;
  }
  PreferredView = (unsigned int)CPL_GetPreferredView();
  if ( PreferredView == CPVIEW_CLASSIC )
    v4 = 100;
  if ( (int)CPL_GetControlPanelPath(PreferredView, pszName) >= 0 )
  {
    v5 = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
LABEL_7:
    if ( v5 < 0 )
      return;
    v7 = -1;
    LODWORD(ppvOut) = -1;
    if ( a2 )
    {
      CategoryOfPage = CPL_GetCategoryOfPage((const ITEMIDLIST *)a2, (enum tagCPCAT *)&ppvOut);
      v7 = (int)ppvOut;
      if ( CategoryOfPage >= 0 )
        v4 = (unsigned int)ppvOut;
    }
    ControlPanelLinkClickedSQM(1u, v4, *((_DWORD *)this + 68));
    if ( *((_BYTE *)this + 264) && *((_DWORD *)this + 68) == v7 )
    {
      v9 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 26);
      if ( !v9 || (**v9)(v9, &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97, &ppvOut) < 0 )
        goto LABEL_19;
      (*(void (__fastcall **)(void *, const WCHAR *, const WCHAR *, __int64))(*(_QWORD *)ppvOut + 32LL))(
        ppvOut,
        &pvParam,
        &pvParam,
        8LL);
    }
    else
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 26),
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
LABEL_19:
        CoTaskMemFree(ppidl);
        return;
      }
      (*(void (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, ppidl, 0LL);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    goto LABEL_19;
  }
}
