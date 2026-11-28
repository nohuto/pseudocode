/*
 * XREFs of ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180099B34
 * Callers:
 *     ?StaticRegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180099F10 (-StaticRegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??_U@YAPEAX_K@Z @ 0x180007860 (--_U@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___ @ 0x180097888 (wil--ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___.c)
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBQEAX@Z @ 0x180098538 (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc(
        Microsoft::Diagnostics::MetadataEngine *this)
{
  UINT32 cData; // edx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // r12
  size_t v6; // rsi
  HANDLE *v7; // rax
  HANDLE *v8; // rbx
  int v9; // r15d
  __int64 *v10; // rsi
  __int64 *v11; // rbx
  int v12; // eax
  __int64 *v13; // rax
  __int64 *i; // rax
  DWORD v15; // eax
  const char *v16; // r9
  int v17; // eax
  void *v18; // r15
  unsigned __int8 v19; // si
  int v20; // eax
  signed int LastError; // eax
  const GUID *v22; // r8
  const GUID *v23; // r9
  __int64 result; // rax
  DWORD v25; // [rsp+30h] [rbp-98h] BYREF
  signed int v26; // [rsp+34h] [rbp-94h] BYREF
  HANDLE *lpHandles[2]; // [rsp+38h] [rbp-90h] BYREF
  __int64 v28; // [rsp+48h] [rbp-80h] BYREF
  __int64 v29; // [rsp+58h] [rbp-70h] BYREF
  __int64 v30; // [rsp+68h] [rbp-60h] BYREF
  _QWORD pData[5]; // [rsp+78h] [rbp-50h] BYREF
  int v32; // [rsp+A0h] [rbp-28h]
  int v33; // [rsp+A4h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  lpHandles[1] = (HANDLE *)-2LL;
  try
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E259B, v3, v4, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    v5 = *((_QWORD *)this + 11);
    v6 = saturated_mul((unsigned int)(v5 + 1), 8uLL);
    v7 = (HANDLE *)operator new[](v6);
    v8 = v7;
    if ( v7 )
      memset(v7, 0, v6);
    else
      v8 = 0LL;
    lpHandles[0] = v8;
    *v8 = *(HANDLE *)this;
    v9 = 1;
    v10 = (__int64 *)*((_QWORD *)this + 10);
    v11 = (__int64 *)*v10;
    while ( v11 != v10 )
    {
      lpHandles[0][v9++] = (HANDLE)v11[4];
      v12 = RegNotifyChangeKeyValue(*(HKEY *)(v11[5] + 24), *(unsigned __int8 *)(v11[5] + 32), 5u, (HANDLE)v11[4], 1);
      if ( v12 > 0 )
        v12 = (unsigned __int16)v12 | 0x80070000;
      if ( v12 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          426LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v12);
      if ( !*((_BYTE *)v11 + 25) )
      {
        v13 = (__int64 *)v11[2];
        if ( *((_BYTE *)v13 + 25) )
        {
          for ( i = (__int64 *)v11[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v11 = i;
          v11 = i;
        }
        else
        {
          do
          {
            v11 = v13;
            v13 = (__int64 *)*v13;
          }
          while ( !*((_BYTE *)v13 + 25) );
        }
      }
    }
    while ( 1 )
    {
      v15 = WaitForMultipleObjects(v5 + 1, lpHandles[0], 0, 0xFFFFFFFF);
      if ( !v15 )
        break;
      if ( v15 == -1 )
        goto LABEL_31;
      v25 = v15;
      pData[0] = this;
      pData[1] = lpHandles;
      pData[2] = &v25;
      v17 = wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc___((__int64)pData);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          455LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v17);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (__int64 *)this + 10,
        (unsigned __int64)&v28,
        (unsigned __int64 *)&lpHandles[0][v25]);
      v18 = *(void **)(*(_QWORD *)(v28 + 40) + 16LL);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (__int64 *)this + 10,
        (unsigned __int64)&v29,
        (unsigned __int64 *)&lpHandles[0][v25]);
      v19 = *(_BYTE *)(*(_QWORD *)(v29 + 40) + 32LL);
      std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
        (__int64 *)this + 10,
        (unsigned __int64)&v30,
        (unsigned __int64 *)&lpHandles[0][v25]);
      v20 = RegNotifyChangeKeyValue(*(HKEY *)(*(_QWORD *)(v30 + 40) + 24LL), v19, 5u, v18, 1);
      if ( v20 > 0 )
        v20 = (unsigned __int16)v20 | 0x80070000;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          463LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v20);
LABEL_31:
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v26 = LastError;
          pData[4] = &v26;
          v32 = 4;
          v33 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E2558, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1BD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          v16);
        break;
      }
    }
    if ( lpHandles[0] )
      operator delete(lpHandles[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v16);
  }
  return result;
}
