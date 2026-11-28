/*
 * XREFs of ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x180129940
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     SHGetStockIconInfo @ 0x180042CE0 (SHGetStockIconInfo.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18010D014 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1801285DC (-Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPa.c)
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x1801287F4 (--0CControlPanelDataWorkItem@@QEAA@XZ.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180128D44 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1801294F0 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?LayoutInitialized@CControlPanelPage@@UEAAJXZ @ 0x18013CBE0 (-LayoutInitialized@CControlPanelPage@@UEAAJXZ.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18013E9F0 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::LayoutInitialized(CControlPanelCategoryModuleInner *this)
{
  _DWORD *v2; // rsi
  int v3; // r15d
  CControlPanelDataWorkItem *v4; // rcx
  HRESULT CategoryOfPage; // edi
  LPITEMIDLIST v6; // rcx
  CControlPanelDataWorkItem *v7; // rax
  IUnknown *punk; // [rsp+58h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-A8h] BYREF
  SHSTOCKICONINFO psii; // [rsp+68h] [rbp-A0h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+288h] [rbp+180h] BYREF

  CControlPanelPage::LayoutInitialized(this);
  *((_BYTE *)this + 73) = 0;
  v2 = (_DWORD *)((char *)this + 132);
  v3 = *((_DWORD *)this + 33);
  CControlPanelCategoryModuleInner::_GetSearchQuery((CControlPanelCategoryModuleInner *)((char *)this - 216));
  CategoryOfPage = IUnknown_QueryService(
                     *((IUnknown **)this - 1),
                     &IID_IFolderView,
                     &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                     &ppvOut);
  if ( CategoryOfPage >= 0 )
  {
    CategoryOfPage = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
                       ppvOut,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &punk);
    if ( CategoryOfPage >= 0 )
    {
      CategoryOfPage = SHGetIDListFromObject(punk, ppidl);
      if ( CategoryOfPage >= 0 )
      {
        CategoryOfPage = CPL_GetCategoryOfPage(
                           (const struct _ITEMIDLIST_ABSOLUTE *)ppidl[0],
                           (CControlPanelCategoryModuleInner *)((char *)this + 132));
        v6 = ppidl[0];
        *((_BYTE *)this + 128) = *v2 == -1;
        CoTaskMemFree(v6);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( CategoryOfPage >= 0 )
    {
      if ( *((_QWORD *)this + 10) )
      {
        if ( v3 != *v2 )
          CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 216));
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
          TemplateEventDescriptor((__int64)v4, &Shell32_ControlPanel_HomePage_Init_Start);
        *(LPITEMIDLIST *)((char *)ppidl + 4) = (LPITEMIDLIST)245;
        LODWORD(ppidl[0]) = 1;
        OperationStart((OPERATION_START_PARAMETERS *)ppidl);
        memset_0(&psii.hIcon, 0, 0x218uLL);
        psii.cbSize = 544;
        if ( SHGetStockIconInfo(SIID_APPLICATION, 0x100u, &psii) >= 0 )
        {
          *((_QWORD *)this + 14) = psii.hIcon;
          if ( SHGetStockIconInfo(SIID_APPLICATION, 0x101u, &psii) >= 0 )
            *((_QWORD *)this + 15) = psii.hIcon;
        }
        if ( (int)SHRegGetBOOLWithREGSAM(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                    L"WildcardSearch",
                    0,
                    (int *)((char *)this + 201)) >= 0
          && *((_BYTE *)this + 201) )
        {
          *(_BYTE *)(*((_QWORD *)this + 8) + 168LL) = 1;
        }
        v7 = (CControlPanelDataWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x88);
        if ( v7 )
          v4 = CControlPanelDataWorkItem::CControlPanelDataWorkItem(v7);
        else
          v4 = 0LL;
        *((_QWORD *)this + 10) = v4;
        if ( v4 )
          CategoryOfPage = CControlPanelDataWorkItem::Initialize(
                             v4,
                             (CControlPanelCategoryModuleInner *)((char *)this - 216),
                             *((struct CControlPanelAppletList **)this + 6),
                             *((struct CControlPanelCategoryList **)this + 7),
                             *((struct CControlPanelTasks **)this + 8),
                             *((_BYTE *)this + 128),
                             *((IUnknown **)this - 1),
                             0LL,
                             0LL);
        else
          CategoryOfPage = -2147024882;
        if ( CategoryOfPage >= 0 )
        {
          CategoryOfPage = CControlPanelCategoryModuleInner::_AddElements((CControlPanelCategoryModuleInner *)((char *)this - 216));
          if ( CategoryOfPage >= 0 )
          {
            CategoryOfPage = IUnknown_QueryServiceObject(
                               *((struct IUnknown **)this - 1),
                               &IID_IFrameManager,
                               &OID_FrameTaskManager,
                               &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                               (void **)&punk);
            if ( CategoryOfPage >= 0 )
            {
              CategoryOfPage = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, __int64))punk->lpVtbl[1].QueryInterface)(
                                 punk,
                                 *((_QWORD *)this + 10),
                                 &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
                                 1LL);
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
        }
      }
    }
  }
  if ( !*((_BYTE *)this + 73)
    && !*((_BYTE *)this + 74)
    && !*((_BYTE *)this + 128)
    && (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
  {
    TemplateEventDescriptor((__int64)v4, &PerfTrack_ControlPanel_CategoryNavigation_Stop);
  }
  *((_BYTE *)this + 161) = 1;
  return (unsigned int)CategoryOfPage;
}
