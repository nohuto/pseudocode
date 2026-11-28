/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1804A51C4
 * Callers:
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1804A50B0 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1804A52F8 (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerInvoker::_CreatePickerController(CPickerInvoker *this, struct IPickerController **a2)
{
  HRESULT Instance; // ebx
  GUID *v5; // rcx
  IUnknown *v6; // rbp
  __int64 v7; // rcx
  HRESULT AgileReference; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown *pUnk; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v12, (RTL_SRWLOCK *)this + 7);
  if ( *((_BYTE *)this + 64) )
  {
    Instance = -2147023673;
  }
  else
  {
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v5 = &CLSID_PickerControllerInProcServer;
    if ( !*((_DWORD *)this + 17) )
      v5 = &CLSID_PickerControllerLocalServer;
    Instance = CoCreateInstance(v5, 0LL, 5u, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67, (LPVOID *)&pUnk);
    if ( Instance >= 0 )
    {
      v6 = pUnk;
      v7 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                         v6,
                         (IAgileReference **)this + 6);
      Instance = AgileReference;
      if ( AgileReference < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x64C,
          (__int64)"internal\\sdk\\inc\\wil\\com.h",
          (const char *)(unsigned int)AgileReference);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  if ( Instance >= 0 )
    return (unsigned int)CPickerInvoker::_GetPickerController(this, a2);
  return (unsigned int)Instance;
}
