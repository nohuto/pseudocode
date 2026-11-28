/*
 * XREFs of ??1CSearchPaneBrokerWrapper@@EEAA@XZ @ 0x1804C3244
 * Callers:
 *     ??_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z @ 0x1804C32F0 (--_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSearchPaneBrokerWrapper::~CSearchPaneBrokerWrapper(CSearchPaneBrokerWrapper *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 3);
  v3 = 0LL;
  *(_QWORD *)this = &CSearchPaneBrokerWrapper::`vftable'{for `ISearchControlBroker'};
  *((_QWORD *)this + 1) = &CSearchPaneBrokerWrapper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    if ( (**v1)(v1, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v3) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
