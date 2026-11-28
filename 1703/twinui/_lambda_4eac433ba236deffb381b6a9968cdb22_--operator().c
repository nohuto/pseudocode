/*
 * XREFs of _lambda_4eac433ba236deffb381b6a9968cdb22_::operator() @ 0x1803D6478
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4eac433ba236deffb381b6a9968cdb22___::Run @ 0x1803D68E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4eac433ba236deffb381b6a9968cdb22___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1803D630C (--0-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ @ 0x1803D66D4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ.c)
 */

unsigned int __fastcall lambda_4eac433ba236deffb381b6a9968cdb22_::operator()(__int64 a1)
{
  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator *v2; // rcx
  IEnterpriseIdChangeNotification *ptr; // rbx
  ObjectArrayAdapter<IEnterpriseIdChangeNotification> v5; // [rsp+20h] [rbp-40h] BYREF
  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator v6; // [rsp+30h] [rbp-30h] BYREF
  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator v7; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification> listener; // [rsp+70h] [rbp+10h] BYREF

  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::ObjectArrayAdapter<IEnterpriseIdChangeNotification>(
    &v5,
    *(IObjectArray **)a1);
  v6.m_index = 0;
  v6.m_currentObject.ptr_ = 0LL;
  v6.m_adapter = &v5;
  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::GetCurrentObject(&v6);
  v2 = &v7;
  v7.m_currentObject.ptr_ = 0LL;
  v7.m_index = v5.m_count;
  v7.m_adapter = &v5;
  while ( 1 )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::GetCurrentObject(v2);
    if ( v6.m_index == v7.m_index && v6.m_adapter == v7.m_adapter )
      break;
    ptr = v6.m_currentObject.ptr_;
    listener.ptr_ = v6.m_currentObject.ptr_;
    if ( v6.m_currentObject.ptr_ )
      v6.m_currentObject.ptr_->AddRef(v6.m_currentObject.ptr_);
    ptr->WindowEnterpriseIdChanged(ptr, *(HWND__ **)(a1 + 8));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&listener);
    ++v6.m_index;
    v2 = &v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v7.m_currentObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v6.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v5.m_objectArray);
}
