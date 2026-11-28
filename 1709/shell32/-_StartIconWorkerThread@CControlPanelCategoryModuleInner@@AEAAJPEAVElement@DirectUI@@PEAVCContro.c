/*
 * XREFs of ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x18039CFE4
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800E7954 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18008CD3C (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x18039BAF0 (--0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_StartIconWorkerThread(
        IUnknown **this,
        struct DirectUI::Element *a2,
        struct CControlPanelItem *a3,
        char a4)
{
  int v8; // edi
  CControlPanelIconWorkItem *v9; // rax
  CControlPanelIconWorkItem *v10; // rbx
  DirectUI::Element *v11; // rcx
  void *v13; // [rsp+30h] [rbp-38h] BYREF

  v8 = -2147024882;
  v9 = (CControlPanelIconWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  if ( v9 )
    v10 = CControlPanelIconWorkItem::CControlPanelIconWorkItem(v9, a2, a3, a4);
  else
    v10 = 0LL;
  if ( v10 )
  {
    IUnknown_QueryService(this[26], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, (void **)v10 + 13);
    v11 = (DirectUI::Element *)*((_QWORD *)v10 + 9);
    v8 = 0;
    if ( v11 )
      v8 = DirectUI::Element::AddListener(v11, (CControlPanelIconWorkItem *)((char *)v10 + 64));
    if ( v8 >= 0 )
    {
      v8 = IUnknown_QueryServiceObject(
             this[26],
             &IID_IFrameManager,
             &OID_FrameTaskManager,
             &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
             &v13);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, CControlPanelIconWorkItem *, GUID *, _QWORD))(*(_QWORD *)v13 + 24LL))(
               v13,
               v10,
               &GUID_653ceb5d_d8e8_45fb_a130_a964586c6dce,
               0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(CControlPanelIconWorkItem *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v8;
}
