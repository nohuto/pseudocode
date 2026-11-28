/*
 * XREFs of ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x180142134
 * Callers:
 *     ?Dispatch@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1801469D0 (-Dispatch@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     IUnknown_QueryServiceObject @ 0x1800DB9D0 (IUnknown_QueryServiceObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180141918 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x180146A1C (-Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPa.c)
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x180146BCC (--0CControlPanelDataWorkItem@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnItemsLoaded(
        CControlPanelCategoryModuleInner *this,
        char a2,
        struct IShellFolder2 *a3,
        struct IEnumIDList *a4)
{
  _QWORD *v4; // rbp
  CControlPanelDataWorkItem *v8; // rax
  CControlPanelDataWorkItem *v9; // rcx
  int v10; // edi
  _BYTE v11[64]; // [rsp+B0h] [rbp+B0h] BYREF

  v4 = (_QWORD *)((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( a2 )
  {
    if ( !*((_BYTE *)this + 344) || *((_BYTE *)this + 289) )
      CControlPanelCategoryModuleInner::_AddElements(this);
  }
  else
  {
    *((_BYTE *)this + 288) = 1;
    CControlPanelCategoryModuleInner::_AddElements(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 16LL))(*((_QWORD *)this + 37));
    v8 = (CControlPanelDataWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x88);
    if ( v8 )
      v9 = CControlPanelDataWorkItem::CControlPanelDataWorkItem(v8);
    else
      v9 = 0LL;
    *((_QWORD *)this + 37) = v9;
    if ( v9 )
      v10 = CControlPanelDataWorkItem::Initialize(
              v9,
              this,
              *((struct CControlPanelAppletList **)this + 33),
              *((struct CControlPanelCategoryList **)this + 34),
              *((struct CControlPanelTasks **)this + 35),
              0,
              *((struct IUnknown **)this + 26),
              a3,
              a4);
    else
      v10 = -2147024882;
    ((void (__fastcall *)(struct IEnumIDList *))a4->lpVtbl->Release)(a4);
    if ( v10 >= 0
      && (int)IUnknown_QueryServiceObject(
                *((IUnknown **)this + 26),
                &IID_IFrameManager,
                (const struct _GUID *)&OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                (void **)((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL)) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, __int64))(*(_QWORD *)*v4 + 24LL))(
        *v4,
        *((_QWORD *)this + 37),
        &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
        1LL);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_PerfTrack_ControlPanel_HomePage_Init_Stop);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PerfTrack_StartMenu_ControlPanel_Stop);
    }
    *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    *(_QWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 245LL;
    *(_DWORD *)(((unsigned __int64)v11 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 1;
    OperationEnd((OPERATION_END_PARAMETERS *)(v4 + 1));
  }
}
