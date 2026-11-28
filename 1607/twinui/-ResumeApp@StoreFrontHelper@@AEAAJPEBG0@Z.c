/*
 * XREFs of ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x18051CFE4
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18051CC78 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1801A2C90 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StoreFrontHelper::ResumeApp(StoreFrontHelper *this, const WCHAR *a2, const unsigned __int16 *a3)
{
  HRESULT v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  int v10; // eax
  LONG v11; // eax
  bool v12; // sf
  BYTE *v13; // rax
  BYTE *v14; // rdi
  LONG PackageApplicationIds; // eax
  int v16; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v18; // [rsp+40h] [rbp-10h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  StoreFrontHelper *count; // [rsp+70h] [rbp+20h] BYREF
  const unsigned __int16 *bufferLength; // [rsp+80h] [rbp+30h] BYREF
  int v23; // [rsp+88h] [rbp+38h] BYREF

  bufferLength = a3;
  count = this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_PackageDebugSettings, 0LL, 1u, &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 170LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
      (const char *)v6);
    goto LABEL_10;
  }
  v8 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, int *))(*(_QWORD *)ppv + 120LL))(ppv, a2, &v23);
  v5 = v8;
  if ( v8 < 0 )
  {
    v6 = (unsigned int)v8;
    v7 = 173LL;
    goto LABEL_28;
  }
  if ( !v23 )
  {
LABEL_13:
    packageInfoReference = 0LL;
    v11 = OpenPackageInfoByFullName(a2, 0, &packageInfoReference);
    v12 = v11 < 0;
    if ( v11 > 0 )
      v12 = 1;
    if ( !v12 )
    {
      LODWORD(bufferLength) = 0;
      v5 = -2147418113;
      if ( GetPackageApplicationIds(packageInfoReference, (UINT32 *)&bufferLength, 0LL, (UINT32 *)&count) == 122 )
      {
        v13 = (BYTE *)CoTaskMemAlloc((unsigned int)bufferLength);
        v14 = v13;
        if ( v13 )
        {
          PackageApplicationIds = GetPackageApplicationIds(
                                    packageInfoReference,
                                    (UINT32 *)&bufferLength,
                                    v13,
                                    (UINT32 *)&count);
          v5 = PackageApplicationIds;
          if ( PackageApplicationIds > 0 )
            v5 = (unsigned __int16)PackageApplicationIds | 0x80070000;
          if ( v5 >= 0 && (_DWORD)count )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            v5 = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                   &v18);
            if ( v5 >= 0 )
            {
              StoreFrontHelperTelemetry::TraceLoggingInfo("ResumeApp - launching %ws", *(_QWORD *)v14);
              v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, int *))(*(_QWORD *)v18 + 24LL))(
                     v18,
                     *(_QWORD *)v14,
                     0LL,
                     0LL,
                     &v16);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          }
          CoTaskMemFree(v14);
        }
      }
      ClosePackageInfo(packageInfoReference);
      if ( v5 < 0 )
      {
        v6 = (unsigned int)v5;
        v7 = 215LL;
        goto LABEL_28;
      }
    }
    goto LABEL_9;
  }
  if ( v23 <= 1 )
    goto LABEL_9;
  if ( v23 > 3 )
  {
    if ( v23 != 4 )
      goto LABEL_9;
    goto LABEL_13;
  }
  StoreFrontHelperTelemetry::TraceLoggingInfo("ResumeApp - resuming %ws", a2);
  v10 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)ppv + 48LL))(ppv, a2);
  v5 = v10;
  if ( v10 < 0 )
  {
    v6 = (unsigned int)v10;
    v7 = 180LL;
    goto LABEL_28;
  }
LABEL_9:
  v5 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
