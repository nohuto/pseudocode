/*
 * XREFs of ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18001F220
 * Callers:
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800138F0 (-ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x18001E650 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x18001E780 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x18001EE20 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x18040A220 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x18040A260 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800D0758 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x180116D90 (SHPropertyBag_ReadBOOLDef.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     IUnknown_GetCurrentBrowserProgressSession @ 0x1801479CC (IUnknown_GetCurrentBrowserProgressSession.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x18040A7CC (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x18040A9EC (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

void __fastcall CReadingPaneModuleHost::Update(CReadingPaneModuleHost *this, int a2)
{
  IUnknown *v4; // rcx
  BOOL v5; // r14d
  HWND v6; // rax
  IUnknown *v7; // rcx
  __int64 v8; // rdi
  _DWORD v9[2]; // [rsp+20h] [rbp-50h] BYREF
  CReadingPaneModuleHost *v10; // [rsp+28h] [rbp-48h]
  void *v11; // [rsp+30h] [rbp-40h]
  __int64 v12; // [rsp+38h] [rbp-38h]
  int v13; // [rsp+40h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-28h] BYREF
  void *v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  BOOL value; // [rsp+60h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 39) && !(unsigned int)SHWindowsPolicy(&POLID_NoReadingPane) && !*((_DWORD *)this + 82) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 42);
    v5 = 0;
    *((_DWORD *)this + 82) = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v4,
           (const GUID *const)&SID_PerBrowserPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) < 0 )
      goto LABEL_15;
    if ( !a2 && PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value) >= 0 && !value )
    {
      v6 = (HWND)(*(__int64 (__fastcall **)(CReadingPaneModuleHost *))(*(_QWORD *)this + 360LL))(this);
      ShowWindow(v6, 0);
    }
    v7 = (IUnknown *)*((_QWORD *)this + 42);
    v15 = 0LL;
    if ( IUnknown_QueryService(v7, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v15) >= 0 )
    {
      v16 = 0LL;
      if ( (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v15 + 64LL))(
             v15,
             1LL,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v16) >= 0 )
      {
        v8 = *((_QWORD *)this + 44);
        if ( v8 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(*((_QWORD *)this + 44), 0LL);
          ATL::AtlComPtrAssign((struct IUnknown **)this + 44, 0LL);
        }
        IUnknown_GetCurrentBrowserProgressSession(*((_QWORD *)this + 42), &v13);
        v9[0] = v13;
        v11 = ppvOut;
        v12 = v16;
        v9[1] = a2;
        v10 = this;
        v5 = CReadingPaneModuleHost::_QueueUpdateWorkItem(this, (const struct READINGPANEHOST_UPDATE_PARAMS *)v9) >= 0;
      }
      else
      {
        SHPropertyBag_ReadBOOLDef(ppvOut, L"PreviewHandlerRunning", &v13, 0LL);
        if ( v13 )
          CReadingPaneModuleHost::_UnloadCurrentPreviewer(this, (struct IPropertyBag *)ppvOut);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
    if ( !v5 )
LABEL_15:
      *((_DWORD *)this + 82) = 0;
    ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(&ppvOut);
  }
}
