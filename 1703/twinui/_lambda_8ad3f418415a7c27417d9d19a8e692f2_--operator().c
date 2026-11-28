/*
 * XREFs of _lambda_8ad3f418415a7c27417d9d19a8e692f2_::operator() @ 0x180473BF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ad3f418415a7c27417d9d19a8e692f2___::Run @ 0x180474580 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8ad3f418415a7c27417d9d19a8e692f2___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXXZ @ 0x180473FFC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UITabletModeAvailabilityChangeListener@@@@AEAAXX.c)
 */

unsigned int __fastcall lambda_8ad3f418415a7c27417d9d19a8e692f2_::operator()(unsigned __int8 *a1)
{
  IObjectArray *ptr; // rbx
  HRESULT v3; // eax
  ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator *v4; // rcx
  ITabletModeAvailabilityChangeListener *v5; // rbx
  Microsoft::WRL::ComPtr<IObjectArray> v7; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-38h] BYREF
  ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator v9; // [rsp+30h] [rbp-30h] BYREF
  ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator v10; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]
  Microsoft::WRL::ComPtr<ITaskService> v12; // [rsp+70h] [rbp+10h] BYREF

  v7.ptr_ = (IObjectArray *)*((_QWORD *)a1 + 1);
  ptr = v7.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v7);
  v8 = 0;
  v3 = ptr->GetCount(ptr, &v8);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "shell\\inc\\objectarrayadapter.h", v3);
  v9.m_index = 0;
  v9.m_currentObject.ptr_ = 0LL;
  v9.m_adapter = (const ObjectArrayAdapter<ITabletModeAvailabilityChangeListener> *const)&v7;
  ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::GetCurrentObject(&v9);
  v4 = &v10;
  v10.m_currentObject.ptr_ = 0LL;
  v10.m_index = v8;
  v10.m_adapter = (const ObjectArrayAdapter<ITabletModeAvailabilityChangeListener> *const)&v7;
  while ( 1 )
  {
    ObjectArrayAdapter<ITabletModeAvailabilityChangeListener>::Iterator::GetCurrentObject(v4);
    if ( v9.m_index == v10.m_index && v9.m_adapter == v10.m_adapter )
      break;
    v5 = v9.m_currentObject.ptr_;
    v12.ptr_ = (ITaskService *)v9.m_currentObject.ptr_;
    if ( v9.m_currentObject.ptr_ )
      v9.m_currentObject.ptr_->AddRef(v9.m_currentObject.ptr_);
    v5->TabletModeAvailabilityChanged(v5, *a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    ++v9.m_index;
    v4 = &v9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v10.m_currentObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v9.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v7);
}
