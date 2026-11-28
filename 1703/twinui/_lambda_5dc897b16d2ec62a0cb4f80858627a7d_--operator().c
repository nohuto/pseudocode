/*
 * XREFs of _lambda_5dc897b16d2ec62a0cb4f80858627a7d_::operator() @ 0x1800D40CC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5dc897b16d2ec62a0cb4f80858627a7d___::Run @ 0x1800D40C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5dc897b16d2ec62a0cb4f80858627a7d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAAXXZ @ 0x1800D41E4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIMultitaskingViewVisibilityNotification@@@@AEAA.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall lambda_5dc897b16d2ec62a0cb4f80858627a7d_::operator()(__int64 a1)
{
  IObjectArray *ptr; // rbx
  __int64 (__fastcall *GetCount)(CGITCallbackArray *, unsigned int *); // rax
  HRESULT Count; // eax
  ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator *v5; // rcx
  IMultitaskingViewVisibilityNotification *v6; // rbx
  IMultitaskingViewVisibilityNotification_vtbl *v7; // rax
  __int64 v8; // rdx
  Microsoft::WRL::ComPtr<IObjectArray> v10; // [rsp+20h] [rbp-40h] BYREF
  unsigned int pcObjects; // [rsp+28h] [rbp-38h] BYREF
  ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator v12; // [rsp+30h] [rbp-30h] BYREF
  ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator v13; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityNotification> listener; // [rsp+70h] [rbp+10h] BYREF

  v10.ptr_ = *(IObjectArray **)a1;
  ptr = v10.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v10);
  pcObjects = 0;
  GetCount = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))ptr->GetCount;
  if ( GetCount == CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount((CGITCallbackArray *)ptr, &pcObjects);
  else
    Count = GetCount((CGITCallbackArray *)ptr, &pcObjects);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", Count);
  v12.m_index = 0;
  v12.m_currentObject.ptr_ = 0LL;
  v12.m_adapter = (const ObjectArrayAdapter<IMultitaskingViewVisibilityNotification> *const)&v10;
  ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator::GetCurrentObject(&v12);
  v5 = &v13;
  v13.m_currentObject.ptr_ = 0LL;
  v13.m_index = pcObjects;
  v13.m_adapter = (const ObjectArrayAdapter<IMultitaskingViewVisibilityNotification> *const)&v10;
  while ( 1 )
  {
    ObjectArrayAdapter<IMultitaskingViewVisibilityNotification>::Iterator::GetCurrentObject(v5);
    if ( v12.m_index == v13.m_index && v12.m_adapter == v13.m_adapter )
      break;
    v6 = v12.m_currentObject.ptr_;
    listener.ptr_ = v12.m_currentObject.ptr_;
    if ( v12.m_currentObject.ptr_ )
      v12.m_currentObject.ptr_->AddRef(v12.m_currentObject.ptr_);
    v7 = v6->__vftable;
    v8 = *(unsigned int *)(a1 + 8);
    if ( *(_BYTE *)(a1 + 12) )
      v7->MultitaskingViewShown(v6, (MULTITASKING_VIEW_TYPES)v8);
    else
      v7->MultitaskingViewDismissed(v6, (MULTITASKING_VIEW_TYPES)v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&listener);
    ++v12.m_index;
    v5 = &v12;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13.m_currentObject);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v12.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v10);
}
