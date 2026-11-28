/*
 * XREFs of ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x18015707C
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x180157698 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsStartMenuApplication(
        CApplicationPreLaunch *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v3; // edi
  HRESULT v6; // ebx
  LPVOID v7; // rbx
  LPVOID v8; // rbx
  __int128 v10; // [rsp+30h] [rbp-19h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-9h] BYREF
  __int64 v12; // [rsp+48h] [rbp-1h] BYREF
  __int64 v13; // [rsp+50h] [rbp+7h] BYREF
  __int64 v14; // [rsp+58h] [rbp+Fh] BYREF
  int v15; // [rsp+60h] [rbp+17h] BYREF
  LPVOID v16; // [rsp+68h] [rbp+1Fh] BYREF
  __int128 v17; // [rsp+70h] [rbp+27h] BYREF

  v3 = 0;
  *a3 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(
         &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
         0LL,
         0x17u,
         &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
         &ppv);
  if ( v6 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v6 = CoCreateInstance(
           &GUID_4b6c85f1_a6d9_433a_9789_89ea153626ed,
           0LL,
           0x17u,
           &GUID_bd3e41ca_2e87_47a8_8ec0_6f0fe76752ac,
           &v16);
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v6 = VE_CreateApplicationInformationNoImpersonationCachedUser(a2, &v14);
      if ( v6 >= 0 )
      {
        v7 = ppv;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, __int64 *))(*(_QWORD *)v7 + 56LL))(
               v7,
               v14,
               &pszDefault,
               &v13);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 32LL))(v13, &v17);
          if ( v6 >= 0 )
          {
            v8 = ppv;
            *(_QWORD *)&v10 = 0x42A1E36DF44B2A5BLL;
            *((_QWORD *)&v10 + 1) = 0xCC1D45FD7315499FuLL;
            v12 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
            v6 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v10, &v12);
            if ( v6 >= 0 )
            {
              v10 = v17;
              v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v12 + 120LL))(v12, &v10, &v15);
              if ( v6 >= 0 )
              {
                LOBYTE(v3) = v15 != 0;
                *a3 = v3;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
