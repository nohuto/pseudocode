/*
 * XREFs of ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180194040
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800C1ACC (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800FC0A8 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z @ 0x1802C2F64 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AEAAJ_N@Z.c)
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1802C311C (-_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ @ 0x1802C31EC (-_IsAnimationAllowed@CControlPanelNavModuleInner@@AEAA_NXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1802C33FC (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1802C383C (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C3BA8 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::LayoutInitialized(CControlPanelNavModuleInner *this)
{
  IUnknown *v2; // rcx
  bool v3; // zf
  __int64 v4; // rcx
  HRESULT IsSearchResults; // edi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 (__fastcall ***v8)(void *, GUID *, IUnknown **); // rcx
  void *v9; // rcx
  IUnknown *v10; // rcx
  int (__fastcall ***v11)(void *, GUID *, LPITEMIDLIST *); // rcx
  LPITEMIDLIST v12; // rcx
  __int64 v13; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  void *v18; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_ControlPanel_NavPane_Init_Start);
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
        v2 = punk;
        *((_BYTE *)this + 53) = 1;
        ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v3 = *((_QWORD *)this + 11) == 0LL;
  *((_DWORD *)this + 11) = *((_DWORD *)this + 10);
  if ( !v3 )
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
LABEL_35:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      goto LABEL_36;
    }
    IsSearchResults = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v19);
    if ( IsSearchResults >= 0 )
    {
      v6 = v19[0];
      *((_BYTE *)this + 51) = 0;
      v7 = v6 - *(_QWORD *)&CLSID_ControlPanel.Data1;
      if ( !v7 )
        v7 = v19[1] - *(_QWORD *)CLSID_ControlPanel.Data4;
      if ( v7 )
      {
        v10 = (IUnknown *)*((_QWORD *)this - 1);
        *((_DWORD *)this + 10) = 2;
        *((_DWORD *)this + 14) = -1;
        GetWindowFromSite(v10, (HWND *)&punk);
        v11 = (int (__fastcall ***)(void *, GUID *, LPITEMIDLIST *))ppvOut;
        *((_QWORD *)this + 4) = punk;
        if ( (**v11)(v11, &GUID_9c708890_41f3_43f2_98d7_b610256ed61c, &ppidl) < 0 )
        {
LABEL_31:
          if ( IsSearchResults >= 0 )
          {
            IsSearchResults = CControlPanelNavModuleInner::_GetIsSearchResults((CControlPanelNavModuleInner *)((char *)this - 216));
            if ( IsSearchResults >= 0 )
              IsSearchResults = CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)((char *)this - 216));
          }
          goto LABEL_34;
        }
        v12 = ppidl;
        *((_BYTE *)this + 51) = 1;
        if ( (*(int (__fastcall **)(LPITEMIDLIST, IUnknown **))(*(_QWORD *)&v12->mkid.cb + 24LL))(v12, &punk) >= 0 )
        {
          CControlPanelNavModuleInner::_UpdateAppletModeLinks(
            (CControlPanelNavModuleInner *)((char *)this - 216),
            (struct CControlPanelNavLinks *)punk);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        v9 = ppidl;
LABEL_30:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        goto LABEL_31;
      }
      v8 = (__int64 (__fastcall ***)(void *, GUID *, IUnknown **))ppvOut;
      *((_DWORD *)this + 10) = 1;
      IsSearchResults = (**v8)(v8, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &punk);
      if ( IsSearchResults >= 0 )
      {
        IsSearchResults = SHGetIDListFromObject(punk, &ppidl);
        if ( IsSearchResults >= 0 )
        {
          IsSearchResults = CPL_GetCategoryOfPage(ppidl, (CControlPanelNavModuleInner *)((char *)this + 56));
          if ( IsSearchResults >= 0 )
            IsSearchResults = CControlPanelNavModuleInner::_UpdateCategoryList(
                                (CControlPanelNavModuleInner *)((char *)this - 216),
                                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
          CoTaskMemFree(ppidl);
        }
        v9 = punk;
        goto LABEL_30;
      }
    }
LABEL_34:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    goto LABEL_35;
  }
LABEL_36:
  v13 = *((unsigned int *)this + 10);
  if ( (_DWORD)v13 != *((_DWORD *)this + 11) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      return (unsigned int)IsSearchResults;
    Template_q(v4, &Shell32_ControlPanel_NavPane_Mode, v13);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v4, &Shell32_ControlPanel_NavPane_Init_Stop);
  return (unsigned int)IsSearchResults;
}
