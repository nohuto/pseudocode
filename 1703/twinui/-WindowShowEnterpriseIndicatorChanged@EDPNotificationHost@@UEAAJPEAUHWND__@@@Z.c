/*
 * XREFs of ?WindowShowEnterpriseIndicatorChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z @ 0x1803D6BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1803D630C (--0-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ @ 0x1803D66D4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ.c)
 */

__int64 __fastcall EDPNotificationHost::WindowShowEnterpriseIndicatorChanged(EDPNotificationHost *this, HWND__ *window)
{
  unsigned int v3; // edi
  HRESULT CallbackArray; // eax
  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator *v6; // rcx
  IEnterpriseIdChangeNotification *ptr; // rbx
  HRESULT v8; // eax
  HRESULT v9; // ebx
  ObjectArrayAdapter<IEnterpriseIdChangeNotification> v11; // [rsp+20h] [rbp-40h] BYREF
  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator v12; // [rsp+30h] [rbp-30h] BYREF
  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator v13; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IEnterpriseIdChangeNotification> listener; // [rsp+90h] [rbp+30h] BYREF

  v3 = 0;
  listeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  CallbackArray = CGITRegistrationList::GetCallbackArray(
                    (CGITRegistrationList *)&this->_rgPublish._parrayT,
                    &listeners.ptr_);
  if ( CallbackArray >= 0 )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::ObjectArrayAdapter<IEnterpriseIdChangeNotification>(
      &v11,
      listeners.ptr_);
    v12.m_index = 0;
    v12.m_adapter = &v11;
    v12.m_currentObject.ptr_ = 0LL;
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::GetCurrentObject(&v12);
    v6 = &v13;
    v13.m_index = v11.m_count;
    v13.m_adapter = &v11;
    v13.m_currentObject.ptr_ = 0LL;
    while ( 1 )
    {
      ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::GetCurrentObject(v6);
      if ( v12.m_index == v13.m_index && v12.m_adapter == v13.m_adapter )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v13.m_currentObject);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v12.m_currentObject);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v11.m_objectArray);
        goto LABEL_12;
      }
      ptr = v12.m_currentObject.ptr_;
      listener.ptr_ = v12.m_currentObject.ptr_;
      if ( v12.m_currentObject.ptr_ )
        v12.m_currentObject.ptr_->AddRef(v12.m_currentObject.ptr_);
      v8 = ptr->WindowShowEnterpriseIndicatorChanged(ptr, window);
      v9 = v8;
      if ( v8 < 0 )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&listener);
      ++v12.m_index;
      v6 = &v12;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x17Au,
      "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&listener);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v13.m_currentObject);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v12.m_currentObject);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&v11.m_objectArray);
    v3 = v9;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x176u,
      "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      CallbackArray);
  }
LABEL_12:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  return v3;
}
