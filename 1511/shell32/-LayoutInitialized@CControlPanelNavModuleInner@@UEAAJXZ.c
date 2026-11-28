/*
 * XREFs of ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180040520
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ @ 0x1800407B0 (-_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ.c)
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180040818 (-_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1800408B0 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180040E94 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     GetWindowFromSite @ 0x1800BF3B0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18014078C (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1803B0030 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B03D4 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::LayoutInitialized(CControlPanelNavModuleInner *this)
{
  bool v2; // zf
  __int64 v3; // rcx
  HRESULT IsSearchResults; // r14d
  __int64 v5; // rax
  __int64 v6; // rax
  IUnknown *v7; // rcx
  int (__fastcall ***v8)(void *, GUID *, LPITEMIDLIST *); // rdi
  __int64 v9; // r8
  IUnknown *v11; // rdi
  __int64 (__fastcall ***v12)(void *, GUID *, IUnknown **); // rdi
  void *v13; // rdi
  LPITEMIDLIST v14; // rdi
  IUnknown *punk; // [rsp+20h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  void *v18; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ControlPanel_NavPane_Init_Start);
  if ( !*((_BYTE *)this + 49) )
  {
    *((_BYTE *)this + 50) = CControlPanelNavModuleInner::_IsAnimationAllowed(this);
    *((_BYTE *)this + 49) = 1;
  }
  if ( !*((_BYTE *)this + 53)
    && IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, LPITEMIDLIST *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &ppidl) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPITEMIDLIST, void *, __int64, IUnknown **))(*(_QWORD *)&ppidl->mkid.cb + 56LL))(
             ppidl,
             ppvOut,
             0xFFFFFFFFLL,
             &punk) >= 0 )
      {
        v11 = punk;
        *((_BYTE *)this + 53) = 1;
        ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v2 = *((_QWORD *)this + 11) == 0LL;
  *((_DWORD *)this + 11) = *((_DWORD *)this + 10);
  if ( !v2 )
  {
    CControlPanelNavModuleInner::_EnableSelectedCategoryLink((CControlPanelNavModuleInner *)((char *)this - 216), 1);
    *((_QWORD *)this + 11) = 0LL;
  }
  IsSearchResults = IUnknown_QueryService(
                      *((IUnknown **)this - 1),
                      &IID_IFolderView,
                      &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                      &v18);
  if ( IsSearchResults >= 0 )
  {
    IsSearchResults = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v18 + 40LL))(
                        v18,
                        &GUID_0000010c_0000_0000_c000_000000000046,
                        &ppvOut);
    if ( IsSearchResults < 0 )
    {
LABEL_25:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      goto LABEL_26;
    }
    IsSearchResults = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v19);
    if ( IsSearchResults >= 0 )
    {
      v5 = v19[0];
      *((_BYTE *)this + 51) = 0;
      v6 = v5 - *(_QWORD *)&CLSID_ControlPanel.Data1;
      if ( !v6 )
        v6 = v19[1] - *(_QWORD *)CLSID_ControlPanel.Data4;
      if ( v6 )
      {
        v7 = (IUnknown *)*((_QWORD *)this - 1);
        *((_DWORD *)this + 14) = -1;
        *((_DWORD *)this + 10) = 2;
        GetWindowFromSite(v7, (HWND *)&punk);
        v8 = (int (__fastcall ***)(void *, GUID *, LPITEMIDLIST *))ppvOut;
        *((_QWORD *)this + 4) = punk;
        if ( (**v8)(v8, &GUID_9c708890_41f3_43f2_98d7_b610256ed61c, &ppidl) < 0 )
        {
LABEL_21:
          if ( IsSearchResults >= 0 )
          {
            IsSearchResults = CControlPanelNavModuleInner::_GetIsSearchResults((CControlPanelNavModuleInner *)((char *)this - 216));
            if ( IsSearchResults >= 0 )
              IsSearchResults = CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)((char *)this - 216));
          }
          goto LABEL_24;
        }
        v14 = ppidl;
        *((_BYTE *)this + 51) = 1;
        if ( (*(int (__fastcall **)(LPITEMIDLIST, IUnknown **))(*(_QWORD *)&v14->mkid.cb + 24LL))(v14, &punk) >= 0 )
        {
          CControlPanelNavModuleInner::_UpdateAppletModeLinks(
            (CControlPanelNavModuleInner *)((char *)this - 216),
            (struct CControlPanelNavLinks *)punk);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        v13 = ppidl;
LABEL_38:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        goto LABEL_21;
      }
      v12 = (__int64 (__fastcall ***)(void *, GUID *, IUnknown **))ppvOut;
      *((_DWORD *)this + 10) = 1;
      IsSearchResults = (**v12)(v12, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &punk);
      if ( IsSearchResults >= 0 )
      {
        IsSearchResults = SHGetIDListFromObject(punk, &ppidl);
        if ( IsSearchResults >= 0 )
        {
          IsSearchResults = CPL_GetCategoryOfPage(
                              (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                              (CControlPanelNavModuleInner *)((char *)this + 56));
          if ( IsSearchResults >= 0 )
            IsSearchResults = CControlPanelNavModuleInner::_UpdateCategoryList(
                                (CControlPanelNavModuleInner *)((char *)this - 216),
                                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
          CoTaskMemFree(ppidl);
        }
        v13 = punk;
        goto LABEL_38;
      }
    }
LABEL_24:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    goto LABEL_25;
  }
LABEL_26:
  v9 = *((unsigned int *)this + 10);
  if ( (_DWORD)v9 != *((_DWORD *)this + 11) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      return (unsigned int)IsSearchResults;
    Template_q(v3, &Shell32_ControlPanel_NavPane_Mode, v9);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ControlPanel_NavPane_Init_Stop);
  return (unsigned int)IsSearchResults;
}
