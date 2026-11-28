/*
 * XREFs of _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1800D180C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___::Run @ 0x1800D17C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA?AVIterator@1@XZ @ 0x1800D04F0 (-end@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA?AVIterator@1@XZ @ 0x1800D0518 (-begin@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA-AVIterator@1@XZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA?AV?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@XZ @ 0x1800D1930 (--DIterator@-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA-AV-$ComPtr@UIPenWorkspaceLayou.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1800D195C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ.c)
 *     ?OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800D1A10 (-OnRudeWindowStateChange@FullscreenEventListener@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800D1B30 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
unsigned int __fastcall lambda_6c56532664adc161c6f3b171024301e1_::operator()(__int64 a1)
{
  IObjectArray *ptr; // rbx
  __int64 (__fastcall *GetCount)(CGITCallbackArray *, unsigned int *); // rax
  HRESULT Count; // eax
  HWND__ *v5; // r8
  __int64 v6; // rdx
  HRESULT (__fastcall *OnRudeWindowStateChange)(IRudeWindowManagerEvents *, RudeWindowStateChangeFlags, HWND__ *); // rax
  ObjectArrayAdapter<IRudeWindowManagerEvents> v9; // [rsp+28h] [rbp-48h] BYREF
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator result; // [rsp+38h] [rbp-38h] BYREF
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator v11; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  Microsoft::WRL::ComPtr<IRudeWindowManagerEvents> listener; // [rsp+80h] [rbp+10h] BYREF

  v9.m_objectArray.ptr_ = *(IObjectArray **)a1;
  ptr = v9.m_objectArray.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&v9.m_objectArray);
  v9.m_count = 0;
  GetCount = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))ptr->GetCount;
  if ( GetCount == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount((CGITCallbackArray *)ptr, &v9.m_count);
  else
    Count = GetCount((CGITCallbackArray *)ptr, &v9.m_count);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", Count);
  ObjectArrayAdapter<IRudeWindowManagerEvents>::begin(&v9, &result);
  ObjectArrayAdapter<IRudeWindowManagerEvents>::end(&v9, &v11);
  while ( result.m_index != v11.m_index || result.m_adapter != v11.m_adapter )
  {
    ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator::operator*(
      (ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator *)&result,
      (Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> *)&listener);
    v5 = *(HWND__ **)(a1 + 16);
    v6 = *(unsigned int *)(a1 + 8);
    OnRudeWindowStateChange = listener.ptr_->OnRudeWindowStateChange;
    if ( (char *)OnRudeWindowStateChange == (char *)CEdgeUiManager::OnRudeWindowStateChange )
    {
      CEdgeUiManager::OnRudeWindowStateChange((CEdgeUiManager *)listener.ptr_, (RudeWindowStateChangeFlags)v6, v5);
    }
    else if ( (char *)OnRudeWindowStateChange == (char *)FullscreenEventListener::OnRudeWindowStateChange )
    {
      FullscreenEventListener::OnRudeWindowStateChange(
        (FullscreenEventListener *)listener.ptr_,
        (RudeWindowStateChangeFlags)v6,
        v5);
    }
    else
    {
      OnRudeWindowStateChange(listener.ptr_, (RudeWindowStateChangeFlags)v6, v5);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&listener);
    ++result.m_index;
    ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::GetCurrentObject(&result);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v9.m_objectArray);
}
