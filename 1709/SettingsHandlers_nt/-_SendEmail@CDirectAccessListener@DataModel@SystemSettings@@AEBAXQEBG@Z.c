/*
 * XREFs of ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800A516C
 * Callers:
 *     ?CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ @ 0x1800A415C (-CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800890F4 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?_GetDate@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800A48D8 (-_GetDate@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::DataModel::CDirectAccessListener::_SendEmail(
        SystemSettings::DataModel::CDirectAccessListener *this,
        const unsigned __int16 *a2)
{
  WCHAR *v4; // rcx
  __int64 v5; // rbx
  unsigned __int16 **v6; // r8
  unsigned __int16 **v7; // r8
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  DWORD nSize[2]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v10[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A8h]
  __int64 v12; // [rsp+68h] [rbp-A0h]
  unsigned __int16 v13[4]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v14; // [rsp+78h] [rbp-90h]
  __int64 v15; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v16; // [rsp+88h] [rbp-80h] BYREF
  __int64 v17; // [rsp+90h] [rbp-78h]
  __int64 v18; // [rsp+98h] [rbp-70h]
  _QWORD v19[4]; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR Buffer[20]; // [rsp+C0h] [rbp-48h] BYREF
  WCHAR NameBuffer[264]; // [rsp+E8h] [rbp-20h] BYREF

  v19[3] = -2LL;
  memset_0(Buffer, 0, 0x20uLL);
  nSize[0] = 16;
  GetComputerNameW(Buffer, nSize);
  memset_0(NameBuffer, 0, 0x202uLL);
  nSize[1] = 257;
  GetUserNameExW(NameSamCompatible, NameBuffer, &nSize[1]);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  SystemSettings::DataModel::CDirectAccessListener::_GetDate(v4, &v16);
  *(_QWORD *)v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v5 = 0LL;
  memset(v19, 0, 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  v14 = -1LL;
  v15 = -1LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_CollectAndEmailLogs_SubjectFormat",
              (STRSAFE_LPWSTR *)v13,
              v6) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
      (__int64)v19,
      *(const void **)v13,
      Buffer,
      NameBuffer,
      v16);
    v5 = v19[0];
  }
  *(_QWORD *)v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  v11 = -1LL;
  v12 = -1LL;
  SystemSettings::DataModel::GetResourceStringById(
    (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_CollectAndEmailLogs_Body",
    (STRSAFE_LPWSTR *)v10,
    v7);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_EmailClient, 0LL, 4u, &GUID_4e3d4936_c33f_4fbd_9d06_53677213bc69, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD, __int64, _QWORD, const unsigned __int16 *, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
      ppv,
      *((_QWORD *)this + 33),
      v5,
      *(_QWORD *)v10,
      a2,
      L"DirectAccess Logs.html");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
}
