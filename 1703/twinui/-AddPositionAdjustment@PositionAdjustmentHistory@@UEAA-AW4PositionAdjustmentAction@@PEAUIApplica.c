/*
 * XREFs of ?AddPositionAdjustment@PositionAdjustmentHistory@@UEAA?AW4PositionAdjustmentAction@@PEAUIApplicationView@@@Z @ 0x180461940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180052610 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UISplashScreenTimer@@U?$InterfaceList@UISplashScreenTimerExtra@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802DF600 (-AddRef@-$RuntimeClass@U-$InterfaceList@UISplashScreenTimer@@U-$InterfaceList@UISplashScreenTime.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802DF994 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIFullScreenPositionerNotification@@U-$Interface.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a506e902e7170e918a173785fdf388b8_____lambda_a506e902e7170e918a173785fdf388b8___ @ 0x18046182C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a506e902e7170.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x18047F650 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall PositionAdjustmentHistory::AddPositionAdjustment(
        PositionAdjustmentHistory *this,
        IApplicationView *view)
{
  CCoSimpleArray<PositionAdjustmentHistory::PositionAdjustment,4294967294,CSimpleArrayStandardCompareHelper<PositionAdjustmentHistory::PositionAdjustment> > *p_m_history; // r14
  unsigned int v5; // edi
  unsigned __int64 v6; // r8
  ULONGLONG TickCount64; // r15
  unsigned __int64 celem; // rdx
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // rbx
  unsigned int m_decayTime; // r15d
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a506e902e7170e918a173785fdf388b8> > > *v12; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a506e902e7170e918a173785fdf388b8> > *ptr; // rcx
  DWORD CurrentThreadId; // eax
  ULONGLONG v16; // rax
  PositionAdjustmentHistory::PositionAdjustment *parray; // r15
  unsigned int v18; // ebx
  ULONGLONG v19; // r13
  PositionAdjustmentHistory::PositionAdjustment *v20; // r14
  PositionAdjustmentHistory::PositionAdjustment positionAdjustment; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+40h]
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a506e902e7170e918a173785fdf388b8> > > result; // [rsp+90h] [rbp+48h] BYREF
  PositionAdjustmentHistory::AddPositionAdjustment::__l2::<lambda_a506e902e7170e918a173785fdf388b8> arg1; // [rsp+98h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v26; // [rsp+A0h] [rbp+58h] BYREF
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory> spThis; // [rsp+A8h] [rbp+60h] BYREF

  positionAdjustment.view.ptr_ = view;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&positionAdjustment);
  p_m_history = &this->m_history;
  v5 = 0;
  TickCount64 = GetTickCount64();
  positionAdjustment.tickCount = TickCount64;
  celem = this->m_history._celem;
  if ( celem == this->m_history._celemCapacity
    && (v9 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
               (CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID> > *)&this->m_history,
               celem + 1,
               v6),
        v9 < 0) )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2Bu, "shell\\twinui\\tabletmode\\lib\\positionadjustmenthistory.cpp", v9);
  }
  else
  {
    v10 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&p_m_history->_parray[this->m_history._celem++];
    if ( v10 )
    {
      v10->ptr_ = (IAppLayoutItem *)view;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v10);
      v10[1].ptr_ = (IAppLayoutItem *)TickCount64;
    }
  }
  spThis.ptr_ = this;
  if ( this )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
  arg1.spThis.ptr_ = this;
  if ( this )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this);
  m_decayTime = this->m_decayTime;
  v12 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a506e902e7170e918a173785fdf388b8_____lambda_a506e902e7170e918a173785fdf388b8___(
          &result,
          &arg1);
  pTask = v12->ptr_;
  v12->ptr_ = 0LL;
  ptr = result.ptr_;
  v26.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CurrentThreadId = GetCurrentThreadId();
  Windows::Internal::ComTaskPool::RunTask(Calling, None, CurrentThreadId, m_decayTime, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<wil::details::DummyUnknown> *)&arg1);
  v16 = GetTickCount64();
  parray = p_m_history->_parray;
  v18 = 0;
  v19 = v16;
  v20 = &this->m_history._parray[this->m_history._celem];
  if ( parray != v20 )
  {
    do
    {
      if ( (unsigned int)SHIsSameObject_4(
                           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)view,
                           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)parray->view.ptr_) )
      {
        if ( v19 - parray->tickCount < this->m_decayTime && ++v18 >= 4 )
          break;
      }
      ++parray;
    }
    while ( parray != v20 );
    if ( v18 >= 3 )
      v5 = 2 - (v18 < 4);
  }
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<wil::details::DummyUnknown> *)&spThis);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&positionAdjustment);
  return v5;
}
