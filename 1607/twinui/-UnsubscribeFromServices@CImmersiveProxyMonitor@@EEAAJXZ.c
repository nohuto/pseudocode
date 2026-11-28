/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18041DEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveProxyMonitor::UnsubscribeFromServices(RTL_SRWLOCK *this)
{
  int i; // edi
  struct IObjectArray *v3; // rbx
  RTL_SRWLOCK *v4; // rdx
  int v6; // [rsp+60h] [rbp+20h] BYREF
  struct IObjectArray *v7; // [rsp+68h] [rbp+28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+30h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v7);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 11, &v7) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, int *))v7->lpVtbl->GetCount)(v7, &v6) >= 0 )
  {
    for ( i = v6; i; --i )
    {
      v8 = 0LL;
      v3 = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v3->lpVtbl->GetAt)(
             v3,
             (unsigned int)(i - 1),
             &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
             &v8) >= 0 )
      {
        if ( this == (RTL_SRWLOCK *)56 )
          v4 = 0LL;
        else
          v4 = this + 7;
        (*(void (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v8 + 48LL))(v8, v4);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v7);
  return 0LL;
}
