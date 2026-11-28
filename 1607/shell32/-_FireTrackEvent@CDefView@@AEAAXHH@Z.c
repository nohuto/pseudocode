/*
 * XREFs of ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800B2E08
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B236C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800B2D74 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1800B7028 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180088420 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x1800B3EC4 (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x1800B53B8 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_FireTrackEvent(CDefView *this, int a2, int a3)
{
  __int64 v4; // rbx
  unsigned int ItemCount; // eax
  IUnknown *v6; // rcx
  __int64 v7; // rcx
  void *v8; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a3 )
      CDefView::_FireCountDoneEnd(this);
  }
  else if ( *((_DWORD *)this + 318) )
  {
    goto LABEL_3;
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 69),
         &IID_ITrackEvents,
         &GUID_b746f60e_d6bd_4717_86d1_311f5e84acb1,
         &ppvOut) >= 0 )
  {
    if ( (unsigned int)CDefView::_GetProviderAttributes(this, (enum PROVIDER_ATTRIBUTES *)&v8) )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, (unsigned int)v8);
    v4 = *(_QWORD *)ppvOut;
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 152), 0LL);
    (*(void (__fastcall **)(void *, _QWORD))(v4 + 24))(ppvOut, ItemCount);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
LABEL_3:
  if ( !*((_DWORD *)this + 318) )
  {
    v6 = (IUnknown *)*((_QWORD *)this + 69);
    ppvOut = 0LL;
    *((_DWORD *)this + 318) = 1;
    if ( IUnknown_QueryService(
           v6,
           (const GUID *const)&SID_SDelayedVisibility,
           &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      TemplateEventDescriptor(v7, &Shell32_DefView_FirstBatch_Stop);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 69),
           &IID_ITrackEvents,
           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
           &v8) >= 0 )
    {
      (*(void (__fastcall **)(void *, const WCHAR *, _QWORD, __int64))(*(_QWORD *)v8 + 24LL))(
        v8,
        L"FirstPageDisplayed",
        0LL,
        2LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
