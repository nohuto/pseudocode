/*
 * XREFs of ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x180050F50
 * Callers:
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18008BB10 (-ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x180118390 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x180118770 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180118A70 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180177B60 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180177BA0 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800518C0 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B5080 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x18010FC10 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 *     ?SetDispatchable@CFrameWorkItem@@UEAAJH@Z @ 0x18011C790 (-SetDispatchable@CFrameWorkItem@@UEAAJH@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x180177D60 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x180426918 (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

void __fastcall CReadingPaneModuleHost::Update(CReadingPaneModuleHost *this, int a2)
{
  IUnknown *v4; // rcx
  BOOL v5; // edi
  HWND v6; // rax
  IUnknown *v7; // rcx
  int (*v8)(CDefView *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v9; // eax
  HRESULT v10; // eax
  BOOL v11; // ecx
  CFrameWorkItem *v12; // rcx
  __int64 (__fastcall *v13)(CFrameWorkItem *__hidden, int); // rax
  _DWORD v14[2]; // [rsp+30h] [rbp-50h] BYREF
  CReadingPaneModuleHost *v15; // [rsp+38h] [rbp-48h]
  void *v16; // [rsp+40h] [rbp-40h]
  void *v17; // [rsp+48h] [rbp-38h]
  BOOL v18; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  void *v20; // [rsp+60h] [rbp-20h] BYREF
  BOOL value; // [rsp+68h] [rbp-18h] BYREF
  CDefView *v22; // [rsp+70h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 39) && !(unsigned int)SHWindowsPolicy(&POLID_NoReadingPane) && !*((_DWORD *)this + 82) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 42);
    *((_DWORD *)this + 82) = 1;
    ppvOut = 0LL;
    v5 = 0;
    if ( IUnknown_QueryService(
           v4,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) < 0 )
      goto LABEL_19;
    if ( !a2 && PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value) >= 0 && !value )
    {
      v6 = (HWND)(*(__int64 (__fastcall **)(CReadingPaneModuleHost *))(*(_QWORD *)this + 360LL))(this);
      ShowWindow(v6, 0);
    }
    v7 = (IUnknown *)*((_QWORD *)this + 42);
    v22 = 0LL;
    if ( IUnknown_QueryService(v7, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v22) >= 0 )
    {
      v20 = 0LL;
      v8 = *(int (**)(CDefView *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v22 + 64LL);
      if ( v8 == CDefView::Items )
        v9 = CDefView::Items(v22, 1u, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v20);
      else
        v9 = ((__int64 (__fastcall *)(CDefView *, __int64, GUID *, void **))v8)(
               v22,
               1LL,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &v20);
      if ( v9 >= 0 )
      {
        v12 = (CFrameWorkItem *)*((_QWORD *)this + 44);
        if ( v12 )
        {
          v13 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int))(*(_QWORD *)v12 + 32LL);
          if ( v13 == CFrameWorkItem::SetDispatchable )
            CFrameWorkItem::SetDispatchable(v12, 0);
          else
            v13(v12, 0);
          ATL::AtlComPtrAssign((struct IUnknown **)this + 44, 0LL);
        }
        IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 42), (unsigned int *)&v18);
        v14[0] = v18;
        v16 = ppvOut;
        v17 = v20;
        v14[1] = a2;
        v15 = this;
        v5 = (int)CReadingPaneModuleHost::_QueueUpdateWorkItem(this, (const struct READINGPANEHOST_UPDATE_PARAMS *)v14) >= 0;
      }
      else
      {
        v10 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", &v18);
        v11 = v18;
        if ( v10 < 0 )
          v11 = 0;
        if ( v11 )
          CReadingPaneModuleHost::_UnloadCurrentPreviewer(this, (struct IPropertyBag *)ppvOut);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v20);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v22);
    if ( !v5 )
LABEL_19:
      *((_DWORD *)this + 82) = 0;
    ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(&ppvOut);
  }
}
