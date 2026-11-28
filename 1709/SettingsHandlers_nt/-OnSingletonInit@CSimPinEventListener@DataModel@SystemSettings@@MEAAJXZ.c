/*
 * XREFs of ?OnSingletonInit@CSimPinEventListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A9F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnSingletonInit(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  HRESULT v2; // ebx
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF
  LPVOID v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v2 = CoCreateInstance(&CLSID_MbnInterfaceManager, 0LL, 0x17u, &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa, &v7);
  if ( v2 >= 0 )
  {
    v6 = 0LL;
    v2 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))v7)(
           v7,
           &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
           &v6);
    if ( v2 >= 0 )
    {
      v3 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
      v2 = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v3 + 32LL))(
             v3,
             &IID_IMbnPinEvents,
             (char *)this + 184);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 23) + 40LL))(
               *((_QWORD *)this + 23),
               ((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
               (char *)this + 208);
        if ( v2 >= 0 )
        {
          v4 = v6;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
          v2 = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v4 + 32LL))(
                 v4,
                 &IID_IMbnPinManagerEvents,
                 (char *)this + 192);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 24) + 40LL))(
                   *((_QWORD *)this + 24),
                   (char *)this + 176,
                   (char *)this + 212);
        }
      }
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v7 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v2;
}
