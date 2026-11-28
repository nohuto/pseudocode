/*
 * XREFs of ?RegisterForAppClose@MsaWindowManagerImpl@@UEAAJPEAUIMsaWindowManagerAppCloseNotification@@PEAK@Z @ 0x180420180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MsaWindowManagerImpl::RegisterForAppClose(
        MsaWindowManagerImpl *this,
        IUnknown *a2,
        unsigned int *a3)
{
  IAgileReference *v5; // rbx
  HRESULT AgileReference; // esi
  IAgileReference *v7; // rcx
  __int64 v8; // rsi
  unsigned int v9; // eax
  IAgileReference *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v14[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  IAgileReference *ppAgileReference; // [rsp+78h] [rbp+28h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v5 = 0LL;
  v11 = 0LL;
  v17 = 0LL;
  if ( !a2 )
    goto LABEL_9;
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
                     a2,
                     &ppAgileReference);
  if ( AgileReference < 0 )
  {
    v7 = ppAgileReference;
  }
  else
  {
    v5 = ppAgileReference;
    v11 = ppAgileReference;
    v7 = 0LL;
    ppAgileReference = 0LL;
  }
  if ( v7 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
  }
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16E,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)AgileReference);
  }
  else
  {
LABEL_9:
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 80, (__int64)v14);
    v8 = *((_QWORD *)this + 8);
    if ( v8 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*((_QWORD *)this + 8));
      v12 = 0LL;
      v17 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    if ( *((IAgileReference **)this + 8) != v5 )
    {
      if ( v5 )
        ((void (__fastcall *)(IAgileReference *))v5->AddRef)(v5);
      v13 = *((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    v9 = _InterlockedIncrement(&dword_1807800AC);
    *((_DWORD *)this + 18) = v9;
    *a3 = v9;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v14);
    AgileReference = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)AgileReference;
}
