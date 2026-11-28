/*
 * XREFs of ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284
 * Callers:
 *     _lambda_125487d8785cdf240d55adfa60c2c4c0_::operator() @ 0x18030AE54 (_lambda_125487d8785cdf240d55adfa60c2c4c0_--operator().c)
 *     _lambda_86b3531221be1403ce7c65ece33c0093_::operator() @ 0x18030B6C0 (_lambda_86b3531221be1403ce7c65ece33c0093_--operator().c)
 *     _lambda_a6be16a56548904331043a90bd419fb0_::operator() @ 0x18030BB04 (_lambda_a6be16a56548904331043a90bd419fb0_--operator().c)
 *     _lambda_ac20c1d24086b6783c73501fa3f7bef1_::operator() @ 0x18030BD68 (_lambda_ac20c1d24086b6783c73501fa3f7bef1_--operator().c)
 *     _lambda_be27a60e8797015a10a332501313e011_::operator() @ 0x18030BF10 (_lambda_be27a60e8797015a10a332501313e011_--operator().c)
 *     _lambda_d9f9eab9e444a43f958a88a7beeff3dc_::operator() @ 0x18030C348 (_lambda_d9f9eab9e444a43f958a88a7beeff3dc_--operator().c)
 *     _lambda_dd9882eb8b0e636a74efadd60dfc5175_::operator() @ 0x18030C560 (_lambda_dd9882eb8b0e636a74efadd60dfc5175_--operator().c)
 *     _lambda_f47ad47b62d942f5de9cfe9718c6e311_::operator() @ 0x180317708 (_lambda_f47ad47b62d942f5de9cfe9718c6e311_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18031C42C (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180327E50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x18032813C (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x18032AB84 (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x18032AC0C (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F25D0 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1802C3860 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     Template_qzz @ 0x1803165B4 (Template_qzz.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18031F6D0 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x18031F734 (-ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18031F880 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x18031F9BC (-_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18031FA88 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x18031FE34 (-_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z.c)
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x18031FEB0 (-_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z.c)
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x180320718 (-_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z.c)
 */

__int64 CConnectedSearchTransport::_HttpRequest(
        CConnectedSearchTransport *a1,
        unsigned int a2,
        const WCHAR *a3,
        char *a4,
        const wchar_t *a5,
        char a6,
        __int64 a7,
        ...)
{
  struct IStream **v7; // r15
  DWORD dwFlags; // r13d
  __int64 v9; // rdi
  char *v10; // r12
  struct IStream *v11; // rbx
  void *v12; // rsi
  CConnectedSearchTransport::CConnectedEndpoint *v13; // r14
  int Error; // edi
  __int64 v15; // r14
  const wchar_t *v16; // r12
  void *v17; // rsi
  CConnectedSearchTransport *v18; // r13
  const WCHAR *v19; // rdx
  __int64 v20; // rax
  CConnectedSearchTransport *v21; // rcx
  unsigned __int16 v22; // ax
  CConnectedSearchTransport *v23; // rcx
  const unsigned __int16 *v24; // r8
  __int64 v25; // r8
  __int64 v26; // r9
  void *v27; // rcx
  __int64 v28; // rsi
  int Url; // eax
  LPVOID lpOptional; // [rsp+48h] [rbp-51h] BYREF
  __int64 v32; // [rsp+50h] [rbp-49h]
  struct IStream *v33; // [rsp+58h] [rbp-41h] BYREF
  CConnectedSearchTransport::CConnectedEndpoint *v34; // [rsp+60h] [rbp-39h]
  LPCWSTR lpszObjectName; // [rsp+68h] [rbp-31h] BYREF
  __int64 v36; // [rsp+70h] [rbp-29h]
  __int64 v37; // [rsp+78h] [rbp-21h]
  unsigned __int16 *v38; // [rsp+80h] [rbp-19h] BYREF
  __int64 v39; // [rsp+88h] [rbp-11h]
  __int64 v40; // [rsp+90h] [rbp-9h]
  int Buffer; // [rsp+F0h] [rbp+57h] BYREF
  LPCWSTR lpszVerb; // [rsp+F8h] [rbp+5Fh]
  char *v44; // [rsp+100h] [rbp+67h]
  struct IStream **dwBufferLength; // [rsp+120h] [rbp+87h] BYREF
  va_list dwBufferLengtha; // [rsp+120h] [rbp+87h]
  va_list va1; // [rsp+128h] [rbp+8Fh] BYREF

  va_start(va1, a7);
  va_start(dwBufferLengtha, a7);
  dwBufferLength = va_arg(va1, struct IStream **);
  v44 = a4;
  lpszVerb = a3;
  v7 = dwBufferLength;
  dwFlags = 0;
  v9 = a2;
  v10 = a4;
  if ( dwBufferLength )
    *dwBufferLength = 0LL;
  v11 = 0LL;
  lpszObjectName = 0LL;
  v33 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  lpszObjectName = 0LL;
  v36 = -1LL;
  v37 = -1LL;
  v12 = 0LL;
  v13 = (CConnectedSearchTransport::CConnectedEndpoint *)(&CConnectedSearchTransport::s_rgEndpointRegMap + 25 * v9 + 5);
  v32 = 200 * v9;
  v34 = v13;
  Error = CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized((const wchar_t **)v13);
  if ( Error >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)v13 + 4, (RTL_SRWLOCK **)dwBufferLengtha);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (__int64 *)v13 + 10,
              &lpszObjectName);
    if ( Error >= 0 )
    {
      v12 = (void *)*((_QWORD *)v13 + 5);
      dwFlags = *((_DWORD *)v13 + 12);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)dwBufferLengtha);
  }
  if ( Error < 0 )
  {
    v18 = a1;
    goto LABEL_48;
  }
  if ( v10 )
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              &lpszObjectName,
              v10);
  lpOptional = 0LL;
  LODWORD(v15) = 0;
  if ( Error < 0 )
  {
    v18 = a1;
    goto LABEL_45;
  }
  v16 = a5;
  if ( a5 )
  {
    Error = SHUnicodeToAnsiCPAlloc(65001LL, a5, &lpOptional);
    if ( Error < 0 )
    {
      v10 = v44;
      v18 = a1;
      goto LABEL_45;
    }
    v15 = -1LL;
    do
      ++v15;
    while ( *((_BYTE *)lpOptional + v15) );
  }
  v17 = HttpOpenRequestW(
          v12,
          lpszVerb,
          lpszObjectName,
          0LL,
          0LL,
          (LPCWSTR *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v32 + 16),
          dwFlags,
          0LL);
  if ( v17 )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  v18 = a1;
  if ( Error < 0 )
  {
    v10 = v44;
    goto LABEL_45;
  }
  Error = CConnectedSearchTransport::_AddSQMIDHeader(a1, v17);
  if ( Error >= 0 )
  {
    v19 = *(const WCHAR **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v32 + 8);
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    if ( HttpSendRequestW(v17, v19, v20, lpOptional, v15) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Buffer = 200;
      LODWORD(dwBufferLength) = 4;
      if ( HttpQueryInfoW(v17, 0x20000013u, &Buffer, (LPDWORD)dwBufferLengtha, 0LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_41;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        Template_qzz(
          (__int64)&CConnectedSearchTransport::s_rgEndpointRegMap,
          &ConnectedSearch_SentUploadRequest,
          Buffer,
          *(const wchar_t **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v32 + 8),
          v16);
      v22 = Buffer;
      if ( Buffer == 200 )
      {
        if ( v7 )
        {
          Error = CConnectedSearchTransport::_LoadResponseIntoStream(v21, v17, v7);
          if ( Error >= 0 )
          {
            v38 = 0LL;
            v39 = 0LL;
            v40 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
            v39 = -1LL;
            v40 = -1LL;
            if ( (int)CConnectedSearchTransport::_GetHeaderValue(v23, v17, v24, (LPVOID *)&v38) >= 0 && v38 && *v38 )
              CConnectedSearchTransport::SetPreferDomain(a1, v38, v25, v26);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
          }
        }
        goto LABEL_41;
      }
      if ( Buffer != 204 )
        goto LABEL_40;
      if ( CompareStringOrdinal(L"POST", -1, lpszVerb, -1, 1) != 2 )
      {
        v22 = Buffer;
LABEL_40:
        Error = v22 | 0x80190000;
        CConnectedSearchTransport::_LoadResponseIntoStream(v21, v17, &v33);
        v11 = v33;
      }
    }
  }
LABEL_41:
  InternetCloseHandle(v17);
  v10 = v44;
LABEL_45:
  v27 = lpOptional;
  lpOptional = 0LL;
  CoTaskMemFree(v27);
  if ( Error >= 0 )
    goto LABEL_60;
  v13 = v34;
LABEL_48:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_HTTPRequestFailure, Error);
  CConnectedSearchTransport::ResetPreferDomain(v18);
  dwBufferLength = 0LL;
  if ( (a6 & 1) == 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwBufferLengtha);
    if ( (int)CConnectedSearchTransport::_GetErrorLogger(
                (RTL_SRWLOCK *)v18,
                (struct IConnectedSearchLogger **)dwBufferLengtha) >= 0 )
    {
      v28 = a7;
      if ( a7 )
      {
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
        v39 = -1LL;
        v40 = -1LL;
        Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(v13, &v38);
        if ( Url >= 0 )
        {
          if ( v10 )
            Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v38, v10);
          if ( Url >= 0 )
            ((void (__fastcall *)(struct IStream **, __int64, unsigned __int16 *, _QWORD, struct IStream *))(*dwBufferLength)[14].__vftable)(
              dwBufferLength,
              v28,
              v38,
              (unsigned int)Error,
              v11);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwBufferLengtha);
LABEL_60:
  if ( v11 )
    ((void (__fastcall *)(struct IStream *))v11->Release)(v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  return (unsigned int)Error;
}
