/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1803BDE5C
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1803BDDB4 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1803BDB80 (-FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1803BDFD8 (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerInvoker::_CreatePickerController(
        CPickerInvoker *this,
        HWND__ *hwnd,
        IPickerController **ppPickerController)
{
  CSRWLock *p_srwlock; // rbx
  signed int v7; // edi
  GUID *v8; // rdx
  __int64 v9; // rax
  int PickerController; // eax
  unsigned __int64 v11; // r8
  IPickerController *ptr; // rbp
  IAgileReference *m_ptr; // rcx
  int AgileReference; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IPickerController> spPicker; // [rsp+60h] [rbp+8h] BYREF
  CAutoSRWExclusiveLock takeExclusiveLock; // [rsp+70h] [rbp+18h]

  *ppPickerController = 0LL;
  p_srwlock = &this->_srwlock;
  takeExclusiveLock._psrwLock = &this->_srwlock;
  AcquireSRWLockExclusive(&this->_srwlock.m_SRWLock);
  v7 = this->_fCancelled ? 0x800704C7 : 0;
  if ( !this->_fCancelled )
  {
    spPicker.ptr_ = 0LL;
    v8 = &CLSID_PickerControllerInProcServer;
    if ( !this->_fInProcOverride )
      v8 = &CLSID_PickerControllerLocalServer;
    v9 = *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 - *(_QWORD *)&v8->Data1;
    if ( *(_QWORD *)&CLSID_PickerControllerLocalServer.Data1 == *(_QWORD *)&v8->Data1 )
      v9 = *(_QWORD *)CLSID_PickerControllerLocalServer.Data4 - *(_QWORD *)v8->Data4;
    if ( v9 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
      PickerController = FindAndCreatePickerController(hwnd, (LPVOID *)&spPicker.ptr_, v11);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
      PickerController = CoCreateInstance(
                           &CLSID_PickerControllerLocalServer,
                           0LL,
                           4u,
                           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                           (LPVOID *)&spPicker.ptr_);
    }
    v7 = PickerController;
    if ( PickerController >= 0 )
    {
      ptr = spPicker.ptr_;
      m_ptr = this->_spaocPickerController.m_ptr;
      this->_spaocPickerController.m_ptr = 0LL;
      if ( m_ptr )
        m_ptr->Release(m_ptr);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                         ptr,
                         &this->_spaocPickerController.m_ptr);
      v7 = AgileReference;
      if ( AgileReference < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x654u, "internal\\sdk\\inc\\wil\\com.h", AgileReference);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
  }
  if ( p_srwlock )
    ReleaseSRWLockExclusive(&p_srwlock->m_SRWLock);
  if ( v7 >= 0 )
    return (unsigned int)CPickerInvoker::_GetPickerController(this, ppPickerController);
  return (unsigned int)v7;
}
