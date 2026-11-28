/*
 * XREFs of ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1802204E8
 * Callers:
 *     _lambda_3800f917df4408ed59427c6f73458714_::operator() @ 0x18020BF28 (_lambda_3800f917df4408ed59427c6f73458714_--operator().c)
 *     _lambda_3e276f4b48547f9d9f37b7ef7560e574_::operator() @ 0x18020C1BC (_lambda_3e276f4b48547f9d9f37b7ef7560e574_--operator().c)
 *     _lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_::operator() @ 0x18020CA0C (_lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_--operator().c)
 *     _lambda_b40119ffc6b379251e86d39be31dfe72_::operator() @ 0x18020CBB4 (_lambda_b40119ffc6b379251e86d39be31dfe72_--operator().c)
 *     _lambda_c18381b8f2f999f41a7fdac1b40275d9_::operator() @ 0x18020CD4C (_lambda_c18381b8f2f999f41a7fdac1b40275d9_--operator().c)
 *     _lambda_e5896bf91e23663033835a459129a2ad_::operator() @ 0x18020D180 (_lambda_e5896bf91e23663033835a459129a2ad_--operator().c)
 *     _lambda_e63a2128ba2c2bf256b1682d6a85849e_::operator() @ 0x18020D5DC (_lambda_e63a2128ba2c2bf256b1682d6a85849e_--operator().c)
 *     _lambda_77d92db1ea8f12fd3c712be8bb6ed3d5_::operator() @ 0x180217DC8 (_lambda_77d92db1ea8f12fd3c712be8bb6ed3d5_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18021C730 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180228C50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180228F38 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x18022B814 (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x18022B898 (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801BB6DC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1801C6D40 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     Template_qzz @ 0x180216FB4 (Template_qzz.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18021F930 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x18021F98C (-ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18021FB18 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x18021FC4C (-_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18021FD14 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x1802200B8 (-_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z.c)
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x18022012C (-_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z.c)
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x180220978 (-_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::_HttpRequest(
        CConnectedSearchTransport *this,
        unsigned int endpoint,
        const wchar_t *pszOperation,
        wchar_t *pszQueryParams,
        wchar_t *pszPayload,
        HttpRequestFlags flags,
        const wchar_t *pszImpressionGuid,
        IStream **ppResponseStream)
{
  IStream **v8; // r15
  DWORD dwFlags; // r13d
  __int64 v10; // rdi
  wchar_t *v11; // r12
  ITaskService *ptr; // rbx
  void *v13; // rsi
  char *p_cEndpoint; // r14
  signed int Error; // edi
  __int64 v16; // r14
  const wchar_t *v17; // r12
  HINTERNET v18; // rsi
  CConnectedSearchTransport *v19; // r13
  const WCHAR *c_pszBasicHeaders; // rdx
  __int64 v21; // rax
  CConnectedSearchTransport *v22; // rcx
  unsigned __int16 v23; // ax
  CConnectedSearchTransport *v24; // rcx
  const wchar_t *v25; // r8
  CConnectedSearchTransport *v26; // rcx
  IStream *v27; // rcx
  const wchar_t *v28; // rsi
  int Url; // eax
  Microsoft::WRL::ComPtr<IStream> spstmResponse; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v32; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v33; // [rsp+58h] [rbp-41h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrlPath; // [rsp+60h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrl; // [rsp+78h] [rbp-21h] BYREF
  __int64 v36; // [rsp+90h] [rbp-9h]
  unsigned int dwStatusCode; // [rsp+F0h] [rbp+57h] BYREF
  LPCWSTR lpszVerb; // [rsp+F8h] [rbp+5Fh]
  wchar_t *psz; // [rsp+100h] [rbp+67h]

  psz = pszQueryParams;
  lpszVerb = pszOperation;
  v8 = ppResponseStream;
  dwFlags = 0;
  v10 = endpoint;
  v11 = pszQueryParams;
  if ( ppResponseStream )
    *ppResponseStream = 0LL;
  ptr = 0LL;
  spszUrlPath._cchStringData = 0LL;
  v32.ptr_ = 0LL;
  spszUrlPath._cchStringDataCapacity = 0LL;
  spszUrl._pszStringData = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrlPath._cchStringData);
  spszUrlPath._cchStringData = 0LL;
  spszUrlPath._cchStringDataCapacity = -1LL;
  spszUrl._pszStringData = (wchar_t *)-1LL;
  v13 = 0LL;
  p_cEndpoint = (char *)&CConnectedSearchTransport::s_rgEndpointRegMap[v10].cEndpoint;
  v33 = 200 * v10;
  spszUrlPath._pszStringData = (wchar_t *)p_cEndpoint;
  Error = CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized((CConnectedSearchTransport::CConnectedEndpoint *)p_cEndpoint);
  if ( Error >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&ppResponseStream,
      (_RTL_SRWLOCK *)p_cEndpoint + 4);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)(p_cEndpoint + 80),
              (wchar_t **)&spszUrlPath._cchStringData);
    if ( Error >= 0 )
    {
      v13 = (void *)*((_QWORD *)p_cEndpoint + 5);
      dwFlags = *((_DWORD *)p_cEndpoint + 12);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&ppResponseStream);
  }
  if ( Error < 0 )
  {
    v19 = this;
    goto LABEL_48;
  }
  if ( v11 )
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrlPath._cchStringData,
              v11);
  spstmResponse.ptr_ = 0LL;
  LODWORD(v16) = 0;
  if ( Error < 0 )
  {
    v19 = this;
    goto LABEL_45;
  }
  v17 = pszPayload;
  if ( pszPayload )
  {
    Error = SHUnicodeToAnsiCPAlloc(65001LL, pszPayload, &spstmResponse);
    if ( Error < 0 )
    {
      v11 = psz;
      v19 = this;
      goto LABEL_45;
    }
    v16 = -1LL;
    do
      ++v16;
    while ( *((_BYTE *)&spstmResponse.ptr_->__vftable + v16) );
  }
  v18 = HttpOpenRequestW(
          v13,
          lpszVerb,
          (LPCWSTR)spszUrlPath._cchStringData,
          0LL,
          0LL,
          (LPCWSTR *)CConnectedSearchTransport::s_rgEndpointRegMap[v33 / 0xC8].c_rgpszAcceptTypes,
          dwFlags,
          0LL);
  if ( v18 )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  v19 = this;
  if ( Error < 0 )
  {
    v11 = psz;
    goto LABEL_45;
  }
  Error = CConnectedSearchTransport::_AddSQMIDHeader(this, v18);
  if ( Error >= 0 )
  {
    c_pszBasicHeaders = CConnectedSearchTransport::s_rgEndpointRegMap[v33 / 0xC8].c_pszBasicHeaders;
    v21 = -1LL;
    do
      ++v21;
    while ( c_pszBasicHeaders[v21] );
    if ( HttpSendRequestW(v18, c_pszBasicHeaders, v21, spstmResponse.ptr_, v16)
      || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      dwStatusCode = 200;
      LODWORD(ppResponseStream) = 4;
      if ( HttpQueryInfoW(v18, 0x20000013u, &dwStatusCode, (LPDWORD)&ppResponseStream, 0LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_41;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        Template_qzz(
          (unsigned __int64)CConnectedSearchTransport::s_rgEndpointRegMap,
          &ConnectedSearch_SentUploadRequest,
          dwStatusCode,
          CConnectedSearchTransport::s_rgEndpointRegMap[v33 / 0xC8].c_pszBasicHeaders,
          v17);
      v23 = dwStatusCode;
      if ( dwStatusCode == 200 )
      {
        if ( v8 )
        {
          Error = CConnectedSearchTransport::_LoadResponseIntoStream(v22, v18, v8);
          if ( Error >= 0 )
          {
            spszUrl._cchStringData = 0LL;
            spszUrl._cchStringDataCapacity = 0LL;
            v36 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrl._cchStringData);
            spszUrl._cchStringDataCapacity = -1LL;
            v36 = -1LL;
            if ( (int)CConnectedSearchTransport::_GetHeaderValue(v24, v18, v25, (wchar_t **)&spszUrl._cchStringData) >= 0
              && spszUrl._cchStringData
              && *(_WORD *)spszUrl._cchStringData )
            {
              CConnectedSearchTransport::SetPreferDomain(this, (const wchar_t *)spszUrl._cchStringData);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrl._cchStringData);
          }
        }
        goto LABEL_41;
      }
      if ( dwStatusCode != 204 )
        goto LABEL_40;
      if ( CompareStringOrdinal(L"POST", -1, lpszVerb, -1, 1) != 2 )
      {
        v23 = dwStatusCode;
LABEL_40:
        Error = v23 | 0x80190000;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        CConnectedSearchTransport::_LoadResponseIntoStream(v26, v18, (IStream **)&v32);
        ptr = v32.ptr_;
      }
    }
  }
LABEL_41:
  InternetCloseHandle(v18);
  v11 = psz;
LABEL_45:
  v27 = spstmResponse.ptr_;
  spstmResponse.ptr_ = 0LL;
  CoTaskMemFree(v27);
  if ( Error >= 0 )
    goto LABEL_60;
  p_cEndpoint = (char *)spszUrlPath._pszStringData;
LABEL_48:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_HTTPRequestFailure, Error);
  CConnectedSearchTransport::ResetPreferDomain(v19);
  ppResponseStream = 0LL;
  if ( (flags & 1) == 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppResponseStream);
    if ( (int)CConnectedSearchTransport::_GetErrorLogger(v19, (IConnectedSearchLogger **)&ppResponseStream) >= 0 )
    {
      v28 = pszImpressionGuid;
      if ( pszImpressionGuid )
      {
        spszUrl._cchStringData = 0LL;
        spszUrl._cchStringDataCapacity = 0LL;
        v36 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrl._cchStringData);
        spszUrl._cchStringDataCapacity = -1LL;
        v36 = -1LL;
        Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
                (CConnectedSearchTransport::CConnectedEndpoint *)p_cEndpoint,
                (wchar_t **)&spszUrl._cchStringData);
        if ( Url >= 0 )
        {
          if ( v11 )
            Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrl._cchStringData,
                    v11);
          if ( Url >= 0 )
            ((void (__fastcall *)(IStream **, const wchar_t *, unsigned __int64, _QWORD, ITaskService *))(*ppResponseStream)[14].__vftable)(
              ppResponseStream,
              v28,
              spszUrl._cchStringData,
              (unsigned int)Error,
              ptr);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrl._cchStringData);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppResponseStream);
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszUrlPath._cchStringData);
  return (unsigned int)Error;
}
