/*
 * XREFs of ?Initialize@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1804E5970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlayToCharmSession::Initialize(
        CPlayToCharmSession *this,
        HWND a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  HRESULT AgileReference; // ebx
  __int64 v6; // rcx
  IUnknown *v7; // rsi
  IAgileReference *v8; // rcx
  __int64 v9; // rcx
  IUnknown *v10; // rsi
  IAgileReference *v11; // rcx
  __int64 v13[2]; // [rsp+30h] [rbp-10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+20h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+28h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, IUnknown **); // [rsp+78h] [rbp+38h] BYREF

  *((_QWORD *)this + 11) = a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 112,
    (__int64)a3,
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  v13[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  if ( (int)QueryWindowService(*((_QWORD *)this + 11), &unk_1806C5E60, &GUID_9e154dcf_56bf_4c79_9fa2_5b63d30a2512, v13) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13[0] + 24LL))(v13[0]);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  AgileReference = QueryWindowService(
                     *((_QWORD *)this + 11),
                     &SID_PlayToSource,
                     &GUID_f56a206e_1b77_42ef_8f0d_b949f8d9b260,
                     &v16);
  if ( AgileReference >= 0 )
  {
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    AgileReference = (**v16)(v16, &GUID_5d764ac5_e5a0_4b9f_bde2_dde49cee5ee0, &pUnk);
    if ( AgileReference >= 0 )
    {
      v6 = *((_QWORD *)this + 6);
      v7 = pUnk;
      if ( v6 )
      {
        *((_QWORD *)this + 6) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      AgileReference = 0;
      if ( v7 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_5d764ac5_e5a0_4b9f_bde2_dde49cee5ee0,
                           v7,
                           &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v8 = ppAgileReference;
        }
        else
        {
          v8 = (IAgileReference *)*((_QWORD *)this + 6);
          *((_QWORD *)this + 6) = ppAgileReference;
        }
        if ( v8 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    if ( AgileReference >= 0 )
    {
      pUnk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      AgileReference = CoCreateInstance(
                         &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
                         0LL,
                         4u,
                         &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
                         (LPVOID *)&pUnk);
      if ( AgileReference >= 0 )
      {
        v9 = *((_QWORD *)this + 7);
        v10 = pUnk;
        if ( v9 )
        {
          *((_QWORD *)this + 7) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        AgileReference = 0;
        if ( v10 )
        {
          ppAgileReference = 0LL;
          AgileReference = RoGetAgileReference(
                             AGILEREFERENCE_DEFAULT,
                             &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
                             v10,
                             &ppAgileReference);
          if ( AgileReference < 0 )
          {
            v11 = ppAgileReference;
          }
          else
          {
            v11 = (IAgileReference *)*((_QWORD *)this + 7);
            *((_QWORD *)this + 7) = ppAgileReference;
          }
          if ( v11 )
          {
            ppAgileReference = 0LL;
            ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  return (unsigned int)AgileReference;
}
