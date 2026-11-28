/*
 * XREFs of ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180082E54
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800825B0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18008301C (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180087344 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x1800840B4 (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800855F8 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800D877C (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_FireTrackEvent(IUnknown **this, int a2, int a3)
{
  __int64 v4; // rdi
  __int64 ItemCount; // rbx
  IUnknown *v6; // rcx
  void *v7; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a3 )
      CDefView::_FireCountDoneEnd((CDefView *)this);
  }
  else if ( *((_DWORD *)this + 318) )
  {
    goto LABEL_3;
  }
  if ( IUnknown_QueryService(this[69], &IID_ITrackEvents, &GUID_b746f60e_d6bd_4717_86d1_311f5e84acb1, &ppvOut) >= 0 )
  {
    if ( (unsigned int)CDefView::_GetProviderAttributes((CDefView *)this, (enum PROVIDER_ATTRIBUTES *)&v7) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v7);
    v4 = *(_QWORD *)ppvOut;
    ItemCount = (unsigned int)IListControl_GetItemCount(this[152], 0LL);
    (*(void (__fastcall **)(void *, __int64))(v4 + 24))(ppvOut, ItemCount);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
LABEL_3:
  if ( !*((_DWORD *)this + 318) )
  {
    v6 = this[69];
    ppvOut = 0LL;
    *((_DWORD *)this + 318) = 1;
    if ( IUnknown_QueryService(
           v6,
           (const GUID *const)&SID_SDelayedVisibility,
           &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_FirstBatch_Stop);
    if ( IUnknown_QueryService(this[69], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &v7) >= 0 )
    {
      (*(void (__fastcall **)(void *, const WCHAR *, _QWORD, __int64))(*(_QWORD *)v7 + 24LL))(
        v7,
        L"FirstPageDisplayed",
        0LL,
        2LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&ppvOut);
  }
}
