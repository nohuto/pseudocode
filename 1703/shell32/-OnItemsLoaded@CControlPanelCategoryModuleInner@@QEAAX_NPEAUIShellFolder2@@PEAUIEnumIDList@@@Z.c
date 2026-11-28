/*
 * XREFs of ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800E6CC8
 * Callers:
 *     ?Dispatch@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1800E5560 (-Dispatch@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800C2900 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800E55A4 (-Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPa.c)
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x1800E5814 (--0CControlPanelDataWorkItem@@QEAA@XZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E5E64 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnItemsLoaded(
        CControlPanelCategoryModuleInner *this,
        char a2,
        struct IShellFolder2 *a3,
        struct IEnumIDList *a4)
{
  CControlPanelDataWorkItem *v7; // rax
  CControlPanelDataWorkItem *v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rcx
  void *v12; // [rsp+50h] [rbp-38h] BYREF
  OPERATION_END_PARAMETERS OperationEndParams; // [rsp+58h] [rbp-30h] BYREF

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
    v7 = (CControlPanelDataWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x88);
    if ( v7 )
      v8 = CControlPanelDataWorkItem::CControlPanelDataWorkItem(v7);
    else
      v8 = 0LL;
    *((_QWORD *)this + 37) = v8;
    if ( v8 )
      v9 = CControlPanelDataWorkItem::Initialize(
             v8,
             this,
             *((struct CControlPanelAppletList **)this + 33),
             *((struct CControlPanelCategoryList **)this + 34),
             *((struct CControlPanelTasks **)this + 35),
             0,
             *((IUnknown **)this + 26),
             a3,
             a4);
    else
      v9 = -2147024882;
    ((void (__fastcall *)(struct IEnumIDList *))a4->lpVtbl->Release)(a4);
    if ( v9 >= 0
      && (int)IUnknown_QueryServiceObject(
                *((struct IUnknown **)this + 26),
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                &v12) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD, GUID *, __int64))(*(_QWORD *)v12 + 24LL))(
        v12,
        *((_QWORD *)this + 37),
        &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
        1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      TemplateEventDescriptor(v10, &Shell32_PerfTrack_ControlPanel_HomePage_Init_Stop);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
        TemplateEventDescriptor(v11, &PerfTrack_StartMenu_ControlPanel_Stop);
    }
    *(_QWORD *)&OperationEndParams.OperationId = 245LL;
    OperationEndParams.Version = 1;
    OperationEnd(&OperationEndParams);
  }
}
