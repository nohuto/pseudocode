/*
 * XREFs of ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x18040CB7C
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180141280 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     IUnknown_QueryServiceObject @ 0x1800DB9D0 (IUnknown_QueryServiceObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x18040B7A4 (--0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_StartIconWorkerThread(
        IUnknown **this,
        struct DirectUI::Element *a2,
        struct CControlPanelItem *a3,
        char a4)
{
  int ServiceObject; // ebp
  CControlPanelIconWorkItem *v9; // rax
  CControlPanelIconWorkItem *v10; // rsi
  DirectUI::Element *v11; // rcx
  BOOL v13[2]; // [rsp+30h] [rbp-38h] BYREF

  ServiceObject = -2147024882;
  v9 = (CControlPanelIconWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  if ( v9 )
    v10 = CControlPanelIconWorkItem::CControlPanelIconWorkItem(v9, a2, a3, a4);
  else
    v10 = 0LL;
  if ( v10 )
  {
    IUnknown_QueryService(this[26], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, (void **)v10 + 13);
    v11 = (DirectUI::Element *)*((_QWORD *)v10 + 9);
    ServiceObject = 0;
    if ( v11 )
      ServiceObject = DirectUI::Element::AddListener(v11, (CControlPanelIconWorkItem *)((char *)v10 + 64));
    if ( ServiceObject >= 0 )
    {
      ServiceObject = IUnknown_QueryServiceObject(
                        this[26],
                        &IID_IFrameManager,
                        (const struct _GUID *)&OID_FrameTaskManager,
                        &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                        (void **)v13);
      if ( ServiceObject >= 0 )
      {
        ServiceObject = (*(__int64 (__fastcall **)(_QWORD, CControlPanelIconWorkItem *, GUID *, _QWORD))(**(_QWORD **)v13 + 24LL))(
                          *(_QWORD *)v13,
                          v10,
                          &GUID_653ceb5d_d8e8_45fb_a130_a964586c6dce,
                          0LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
      }
      (*(void (__fastcall **)(CControlPanelIconWorkItem *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)ServiceObject;
}
