/*
 * XREFs of ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18006A39C
 * Callers:
 *     ?StaticRegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18006A7E0 (-StaticRegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@PEAX@nstd@@YA?AV?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@_K@Z @ 0x18006A500 (--$make_unique@$$BY0A@PEAX@nstd@@YA-AV-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ResultFromException@V_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@wil@@YAJ$$QEAV_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@Z @ 0x1800C6FE8 (--$ResultFromException@V_lambda_90a4bfb17f517e7c8c87ab500d605fea_@@@wil@@YAJ$$QEAV_lambda_90a4bf.c)
 *     ??A?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x1800C7714 (--A-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CMetadataEngine::RegistryUpdateThreadProc(
        Microsoft::Diagnostics::CMetadataEngine *this)
{
  __int64 v2; // r12
  int v3; // r15d
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  int v6; // eax
  __int64 *v7; // rax
  __int64 *i; // rax
  DWORD v9; // eax
  const char *v10; // r9
  wil *v11; // rcx
  __int64 result; // rax
  int v13; // eax
  void *v14; // r15
  unsigned __int8 v15; // di
  __int64 v16; // rax
  int v17; // eax
  signed int LastError; // eax
  BOOL fAsynchronous; // [rsp+20h] [rbp-78h]
  BOOL fAsynchronousa; // [rsp+20h] [rbp-78h]
  BOOL fAsynchronousb; // [rsp+20h] [rbp-78h]
  DWORD v22; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-64h] BYREF
  HANDLE *lpHandles[2]; // [rsp+38h] [rbp-60h] BYREF
  _QWORD pData[5]; // [rsp+48h] [rbp-50h] BYREF
  int v26; // [rsp+70h] [rbp-28h]
  int v27; // [rsp+74h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  lpHandles[1] = (HANDLE *)-2LL;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A515, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v2 = *((_QWORD *)this + 15);
    nstd::make_unique<void * [0]>(lpHandles, (unsigned int)(v2 + 1));
    *lpHandles[0] = (HANDLE)*((_QWORD *)this + 1);
    v3 = 1;
    v4 = (__int64 *)*((_QWORD *)this + 14);
    v5 = (__int64 *)*v4;
    while ( 1 )
    {
      if ( v5 == v4 )
        goto LABEL_17;
      lpHandles[0][v3++] = (HANDLE)v5[4];
      v6 = RegNotifyChangeKeyValue(*(HKEY *)(v5[5] + 40), *(unsigned __int8 *)(v5[5] + 48), 5u, (HANDLE)v5[4], 1);
      if ( v6 > 0 )
        v6 = (unsigned __int16)v6 | 0x80070000;
      if ( v6 < 0 )
        break;
      if ( !*((_BYTE *)v5 + 25) )
      {
        v7 = (__int64 *)v5[2];
        if ( *((_BYTE *)v7 + 25) )
        {
          for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v5 = i;
          v5 = i;
        }
        else
        {
          do
          {
            v5 = v7;
            v7 = (__int64 *)*v7;
          }
          while ( !*((_BYTE *)v7 + 25) );
        }
      }
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1AA,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
      (const char *)(unsigned int)v6,
      fAsynchronousa);
    do
    {
      if ( v9 == -1 )
        goto LABEL_29;
      v22 = v9;
      pData[0] = this;
      pData[1] = lpHandles;
      pData[2] = &v22;
      v13 = wil::ResultFromException<_lambda_90a4bfb17f517e7c8c87ab500d605fea_>(pData);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1C7,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v13);
      v14 = *(void **)(*(_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
                                    (char *)this + 112,
                                    &lpHandles[0][v22])
                     + 24LL);
      v15 = *(_BYTE *)(*(_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
                                    (char *)this + 112,
                                    &lpHandles[0][v22])
                     + 48LL);
      v16 = std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
              (char *)this + 112,
              &lpHandles[0][v22]);
      v17 = RegNotifyChangeKeyValue(*(HKEY *)(*(_QWORD *)v16 + 40LL), v15, 5u, v14, 1);
      if ( v17 > 0 )
        v17 = (unsigned __int16)v17 | 0x80070000;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1CF,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v17,
          fAsynchronousb);
LABEL_29:
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v23 = LastError;
          pData[4] = &v23;
          v26 = 4;
          v27 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A4D2, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1BD,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
          v10);
        JUMPOUT(0x1800AFC19LL);
      }
LABEL_17:
      v9 = WaitForMultipleObjects(v2 + 1, lpHandles[0], 0, 0xFFFFFFFF);
    }
    while ( v9 );
    operator delete[](lpHandles[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    v23 = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D3,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\metadataengine.cpp",
      (const char *)v23,
      fAsynchronous);
    return v23;
  }
  return result;
}
