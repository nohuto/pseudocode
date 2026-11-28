/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitor@@EEAAJXZ @ 0x18041DBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitor::UnsubscribeFromServices(RTL_SRWLOCK *this)
{
  int CallbackArray; // esi
  int i; // edi
  struct IObjectArray *v4; // rbx
  RTL_SRWLOCK *v5; // rdx
  int v7; // [rsp+70h] [rbp+30h] BYREF
  struct IObjectArray *v8; // [rsp+78h] [rbp+38h] BYREF
  __int64 v9; // [rsp+80h] [rbp+40h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v8);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 11, &v8);
  if ( CallbackArray >= 0 )
  {
    CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v8->lpVtbl->GetCount)(v8, &v7);
    if ( CallbackArray >= 0 )
    {
      for ( i = v7; i; --i )
      {
        v9 = 0LL;
        v4 = v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))v4->lpVtbl->GetAt)(
               v4,
               (unsigned int)(i - 1),
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               &v9) >= 0 )
        {
          if ( this == (RTL_SRWLOCK *)56 )
            v5 = 0LL;
          else
            v5 = this + 7;
          (*(void (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v9 + 48LL))(v9, v5);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v8);
  return (unsigned int)CallbackArray;
}
