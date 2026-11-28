/*
 * XREFs of ?RegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180004BB8
 * Callers:
 *     ?StaticRegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180050170 (-StaticRegistryUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@PEAX@std@@YA?AV?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@0@_K@Z @ 0x18004F870 (--$make_unique@$$BY0A@PEAX@std@@YA-AV-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$ResultFromException@V_lambda_b85dee8c7e05a95b68344717b87c3357_@@@wil@@YAJ$$QEAV_lambda_b85dee8c7e05a95b68344717b87c3357_@@@Z @ 0x1800AED90 (--$ResultFromException@V_lambda_b85dee8c7e05a95b68344717b87c3357_@@@wil@@YAJ$$QEAV_lambda_b85dee.c)
 *     ??A?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x1800AF6C0 (--A-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CMetadataEngine::RegistryUpdateThreadProc(
        Microsoft::Diagnostics::CMetadataEngine *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v5; // r15
  int v6; // r14d
  __int64 *v7; // rdi
  __int64 *v8; // rbx
  int v9; // eax
  __int64 *v10; // rax
  __int64 *i; // rax
  DWORD v12; // eax
  const char *v13; // r9
  int v14; // eax
  void *v15; // r14
  unsigned __int8 v16; // di
  __int64 v17; // rax
  int v18; // eax
  signed int LastError; // eax
  const GUID *v20; // r8
  const GUID *v21; // r9
  __int64 result; // rax
  BOOL fAsynchronous; // [rsp+20h] [rbp-78h]
  DWORD v24; // [rsp+30h] [rbp-68h] BYREF
  signed int v25; // [rsp+34h] [rbp-64h] BYREF
  HANDLE *lpHandles[2]; // [rsp+38h] [rbp-60h] BYREF
  _QWORD pData[5]; // [rsp+48h] [rbp-50h] BYREF
  int v28; // [rsp+70h] [rbp-28h]
  int v29; // [rsp+74h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  lpHandles[1] = (HANDLE *)-2LL;
  try
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016DB71, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v5 = *((_QWORD *)this + 11);
    std::make_unique<void * [0]>(lpHandles, (unsigned int)(v5 + 1));
    *lpHandles[0] = *(HANDLE *)this;
    v6 = 1;
    v7 = (__int64 *)*((_QWORD *)this + 10);
    v8 = (__int64 *)*v7;
    while ( 1 )
    {
      if ( v8 == v7 )
        goto LABEL_17;
      lpHandles[0][v6++] = (HANDLE)v8[4];
      v9 = RegNotifyChangeKeyValue(*(HKEY *)(v8[5] + 24), *(unsigned __int8 *)(v8[5] + 32), 5u, (HANDLE)v8[4], 1);
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      if ( v9 < 0 )
        break;
      if ( !*((_BYTE *)v8 + 25) )
      {
        v10 = (__int64 *)v8[2];
        if ( *((_BYTE *)v10 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v8 = i;
          v8 = i;
        }
        else
        {
          do
          {
            v8 = v10;
            v10 = (__int64 *)*v10;
          }
          while ( !*((_BYTE *)v10 + 25) );
        }
      }
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1AB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
      (const char *)(unsigned int)v9,
      fAsynchronous);
    while ( v12 != -1 )
    {
      v24 = v12;
      pData[0] = this;
      pData[1] = lpHandles;
      pData[2] = &v24;
      v14 = wil::ResultFromException<_lambda_b85dee8c7e05a95b68344717b87c3357_>(pData);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1C8,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v14,
          fAsynchronous);
      v15 = *(void **)(*(_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
                                    (char *)this + 80,
                                    &lpHandles[0][v24])
                     + 16LL);
      v16 = *(_BYTE *)(*(_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
                                    (char *)this + 80,
                                    &lpHandles[0][v24])
                     + 32LL);
      v17 = std::map<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>::operator[](
              (char *)this + 80,
              &lpHandles[0][v24]);
      v18 = RegNotifyChangeKeyValue(*(HKEY *)(*(_QWORD *)v17 + 24LL), v16, 5u, v15, 1);
      if ( v18 > 0 )
        v18 = (unsigned __int16)v18 | 0x80070000;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1D0,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v18,
          fAsynchronous);
        break;
      }
LABEL_17:
      v12 = WaitForMultipleObjects(v5 + 1, lpHandles[0], 0, 0xFFFFFFFF);
      if ( !v12 )
        goto LABEL_37;
    }
    if ( (unsigned int)hProvider > 2
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v25 = LastError;
      pData[4] = &v25;
      v28 = 4;
      v29 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016DB2E, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1BE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
      v13);
LABEL_37:
    if ( lpHandles[0] )
      operator delete(lpHandles[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D4,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v13);
  }
  return result;
}
