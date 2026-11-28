/*
 * XREFs of ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800AC1FC
 * Callers:
 *     ?CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ @ 0x1800A9C14 (-CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     WPP_SF_S @ 0x1800971E8 (WPP_SF_S_ea_1800971E8.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800AA2F8 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?_GetDate@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800AAED4 (-_GetDate@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::DataModel::CDirectAccessListener::_SendEmail(
        SystemSettings::DataModel::CDirectAccessListener *this,
        const HSTRING__ *a2)
{
  WCHAR *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  WCHAR *v7; // rcx
  WCHAR *v8; // rsi
  unsigned __int16 **v9; // r8
  unsigned __int16 **v10; // r8
  HRESULT v11; // r8d
  unsigned int v12; // edx
  __int64 v13; // rdi
  __int64 v14; // [rsp+30h] [rbp-D8h]
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  DWORD nSize; // [rsp+58h] [rbp-B0h] BYREF
  ULONG v18; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 TlsValue; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 v20[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-98h]
  __int64 v22; // [rsp+78h] [rbp-90h]
  STRSAFE_LPWSTR v23; // [rsp+80h] [rbp-88h] BYREF
  __int64 v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  unsigned __int16 *v26; // [rsp+98h] [rbp-70h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-68h]
  __int64 v28; // [rsp+A8h] [rbp-60h]
  WCHAR *v29[5]; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR Buffer[16]; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR NameBuffer[264]; // [rsp+F8h] [rbp-10h] BYREF

  v29[3] = (WCHAR *)-2LL;
  Value = (WCHAR *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v15) = -1;
  if ( !Value )
  {
    Value = (WCHAR *)&TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v15) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v29[4] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x53u,
      &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
      &asc_180391470[v6],
      (char)this,
      a2);
  }
  memset_0(Buffer, 0, sizeof(Buffer));
  nSize = 16;
  GetComputerNameW(Buffer, &nSize);
  memset_0(NameBuffer, 0, 0x202uLL);
  v18 = 257;
  GetUserNameExW(NameSamCompatible, NameBuffer, &v18);
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  v27 = -1LL;
  v28 = -1LL;
  SystemSettings::DataModel::CDirectAccessListener::_GetDate(v7, &v26);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v8 = 0LL;
  memset(v29, 0, 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  v24 = -1LL;
  v25 = -1LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_CollectAndEmailLogs_SubjectFormat",
              &v23,
              v9) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
      v29,
      v23,
      Buffer,
      NameBuffer,
      v26);
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
    {
      v8 = v29[0];
    }
    else
    {
      v8 = v29[0];
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x54u,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        (const HSTRING__ *)v29[0]);
    }
  }
  *(_QWORD *)v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  v21 = -1LL;
  v22 = -1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_CollectAndEmailLogs_Body",
    (STRSAFE_LPWSTR *)v20,
    v10);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v11 = CoCreateInstance(&CLSID_EmailClient, 0LL, 4u, &GUID_4e3d4936_c33f_4fbd_9d06_53677213bc69, &ppv);
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, WCHAR *, _QWORD, const HSTRING__ *, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            *((_QWORD *)this + 33),
            v8,
            *(_QWORD *)v20,
            a2,
            L"DirectAccess Logs.html");
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *(_DWORD *)Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(v14) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x55u,
      &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
      &asc_180391470[v13],
      this,
      v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v15);
}
