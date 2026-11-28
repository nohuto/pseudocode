/*
 * XREFs of _lambda_d9f9eab9e444a43f958a88a7beeff3dc_::operator() @ 0x18030C348
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d9f9eab9e444a43f958a88a7beeff3dc_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313920 (-Run@-$CTaskWrapper@V_lambda_d9f9eab9e444a43f958a88a7beeff3dc_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_qzztz @ 0x180316894 (Template_qzztz.c)
 *     Template_zzq @ 0x180316ACC (Template_zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x180322B3C (-SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180325358 (-SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_d9f9eab9e444a43f958a88a7beeff3dc_::operator()(__int64 a1)
{
  unsigned __int64 v1; // rbp
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // rsi
  int v14; // edx
  int v15; // ecx
  int v16; // edi
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // rdx
  QueryStringSerializer *v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  char v22; // al
  unsigned __int16 **v23; // [rsp+C0h] [rbp+C0h]
  _BYTE v24[160]; // [rsp+120h] [rbp+120h] BYREF

  v1 = (unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfPingEventBGEnter);
  v3 = *(_OWORD *)(a1 + 80);
  *(_QWORD *)v1 = 0LL;
  v4 = *(_OWORD *)(a1 + 96);
  *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v3;
  v5 = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v4;
  v6 = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v5;
  v7 = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v6;
  v8 = *(_OWORD *)(a1 + 160);
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v7;
  *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = *(_QWORD *)(a1 + 176);
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL);
  LOBYTE(v9) = *(_BYTE *)(a1 + 74);
  LOBYTE(v10) = *(_BYTE *)(a1 + 73);
  LOBYTE(v11) = *(_BYTE *)(a1 + 72);
  v12 = *(_QWORD *)(*(_QWORD *)a1 + 456LL);
  LOBYTE(v23) = *(_BYTE *)(a1 + 75);
  *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v13 = &pszDefault;
  v16 = CJsonSerializer::SerializePerfPing(v12, v11, v10, v9);
  if ( v16 >= 0 )
  {
    *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
    *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
    *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 24);
    v17 = *(const unsigned __int16 **)v1;
    v18 = *(const unsigned __int16 **)(a1 + 40);
    v19 = *(QueryStringSerializer **)(a1 + 8);
    *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = -1LL;
    *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
    v16 = QueryStringSerializer::SerializePerfPing(v19, v18, v17, (const unsigned __int16 *)(v1 + 24), v23);
    if ( v16 >= 0 )
    {
      v20 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*(_QWORD *)a1 + 216LL),
              2LL,
              L"GET",
              *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
              0LL,
              0,
              *(_QWORD *)(a1 + 8),
              0LL);
      v16 = v20;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        Template_zzq(
          v21,
          &ConnectedSearch_UploadPayload,
          &pszDefault,
          *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
          v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 24);
  }
  v22 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    if ( *(_QWORD *)v1 )
      v13 = *(const WCHAR **)v1;
    Template_qzztz(v15, v14, v16, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), *(_BYTE *)(a1 + 72), (__int64)v13);
    v22 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v22 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfPingEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL);
}
