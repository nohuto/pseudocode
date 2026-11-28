/*
 * XREFs of _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x1800F4CFC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___::Run @ 0x1800F4CF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA?AV?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@XZ @ 0x1800D1930 (--DIterator@-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA-AV-$ComPtr@UIPenWorkspaceLayou.c)
 *     ?begin@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA?AVIterator@1@XZ @ 0x1800F47EC (-begin@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA?AVIterator@1@XZ @ 0x1800F4814 (-end@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x1800F4E08 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
unsigned int __fastcall lambda_398fb67699395cd942e813120536bcb8_::operator()(__int64 a1)
{
  IObjectArray *ptr; // rbx
  __int64 (__fastcall *GetCount)(CGITCallbackArray *, unsigned int *); // rax
  HRESULT Count; // eax
  ObjectArrayAdapter<IGlobalRudeWindowNotifications> v6; // [rsp+38h] [rbp-48h] BYREF
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator result; // [rsp+48h] [rbp-38h] BYREF
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator v8; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]
  Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> listener; // [rsp+90h] [rbp+10h] BYREF

  v6.m_objectArray.ptr_ = *(IObjectArray **)a1;
  ptr = v6.m_objectArray.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef((Microsoft::WRL::ComPtr<IObjectArray> *)&v6.m_objectArray);
  v6.m_count = 0;
  GetCount = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))ptr->GetCount;
  if ( GetCount == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount((CGITCallbackArray *)ptr, &v6.m_count);
  else
    Count = GetCount((CGITCallbackArray *)ptr, &v6.m_count);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", Count);
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::begin(&v6, &result);
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::end(&v6, &v8);
  while ( result.m_index != v8.m_index || result.m_adapter != v8.m_adapter )
  {
    ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator::operator*(&result, &listener);
    listener.ptr_->OnRudeWindowStateChange(
      listener.ptr_,
      *(IImmersiveMonitor **)(a1 + 8),
      *(RudeWindowStateChangeFlags *)(a1 + 16),
      *(HWND__ **)(a1 + 24));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&listener);
    ++result.m_index;
    ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::GetCurrentObject(&result);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v8.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v6.m_objectArray);
}
