/*
 * XREFs of ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800570FC
 * Callers:
 *     ?StaticRegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180056750 (-StaticRegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??$make_unique@$$BY0A@PEAX@std@@YA?AV?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@0@_K@Z @ 0x180059048 (--$make_unique@$$BY0A@PEAX@std@@YA-AV-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     wil::ResultFromException__lambda_b85dee8c7e05a95b68344717b87c3357___ @ 0x1800FDE88 (wil--ResultFromException__lambda_b85dee8c7e05a95b68344717b87c3357___.c)
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBQEAX@Z @ 0x1800FE360 (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft.c)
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
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // eax
  void *v14; // r15
  unsigned __int8 v15; // di
  int v16; // eax
  signed int LastError; // eax
  const GUID *v18; // r8
  const GUID *v19; // r9
  __int64 result; // rax
  BOOL fAsynchronous; // [rsp+20h] [rbp-B8h]
  DWORD v22; // [rsp+30h] [rbp-A8h] BYREF
  signed int v23; // [rsp+34h] [rbp-A4h] BYREF
  HANDLE *lpHandles[2]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-90h] BYREF
  __int64 v26; // [rsp+58h] [rbp-80h] BYREF
  __int64 v27; // [rsp+68h] [rbp-70h] BYREF
  _QWORD pData[5]; // [rsp+78h] [rbp-60h] BYREF
  int v29; // [rsp+A0h] [rbp-38h]
  int v30; // [rsp+A4h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  lpHandles[1] = (HANDLE *)-2LL;
  try
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CCF28, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v2 = *((_QWORD *)this + 11);
    std::make_unique<void * [0]>(lpHandles, (unsigned int)(v2 + 1));
    *lpHandles[0] = *(HANDLE *)this;
    v3 = 1;
    v4 = (__int64 *)*((_QWORD *)this + 10);
    v5 = (__int64 *)*v4;
    while ( 1 )
    {
      if ( v5 == v4 )
        goto LABEL_17;
      lpHandles[0][v3++] = (HANDLE)v5[4];
      v6 = RegNotifyChangeKeyValue(*(HKEY *)(v5[5] + 24), *(unsigned __int8 *)(v5[5] + 32), 5u, (HANDLE)v5[4], 1);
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
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1C7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
      (const char *)(unsigned int)v6,
      fAsynchronous);
    while ( v9 != -1 )
    {
      v22 = v9;
      pData[0] = this;
      pData[1] = lpHandles;
      pData[2] = &v22;
      v13 = wil::ResultFromException__lambda_b85dee8c7e05a95b68344717b87c3357___(pData);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1E4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v13,
          fAsynchronous);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (char *)this + 80,
        &v25,
        &lpHandles[0][v22]);
      v14 = *(void **)(*(_QWORD *)(v25 + 40) + 16LL);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (char *)this + 80,
        &v26,
        &lpHandles[0][v22]);
      v15 = *(_BYTE *)(*(_QWORD *)(v26 + 40) + 32LL);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (char *)this + 80,
        &v27,
        &lpHandles[0][v22]);
      v16 = RegNotifyChangeKeyValue(*(HKEY *)(*(_QWORD *)(v27 + 40) + 24LL), v15, 5u, v14, 1);
      if ( v16 > 0 )
        v16 = (unsigned __int16)v16 | 0x80070000;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x1EC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v16,
          fAsynchronous);
        break;
      }
LABEL_17:
      v9 = WaitForMultipleObjects(v2 + 1, lpHandles[0], 0, 0xFFFFFFFF);
      if ( !v9 )
        goto LABEL_35;
    }
    if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v23 = LastError;
      pData[4] = &v23;
      v29 = 4;
      v30 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CCEE5, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1DA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
      v10);
LABEL_35:
    if ( lpHandles[0] )
      operator delete(lpHandles[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F0,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v10);
  }
  return result;
}
