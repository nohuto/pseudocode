/*
 * XREFs of _lambda_125487d8785cdf240d55adfa60c2c4c0_::operator() @ 0x18030AE54
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_125487d8785cdf240d55adfa60c2c4c0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313690 (-Run@-$CTaskWrapper@V_lambda_125487d8785cdf240d55adfa60c2c4c0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_qzz @ 0x1803165B4 (Template_qzz.c)
 *     Template_zzq @ 0x180316ACC (Template_zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x180321A84 (-SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAP.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180325278 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_125487d8785cdf240d55adfa60c2c4c0_::operator()(_QWORD *a1)
{
  unsigned __int16 **v1; // rbp
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // edi
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // rdx
  QueryStringSerializer *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  char v14; // al
  _BYTE v15[48]; // [rsp+B0h] [rbp+B0h] BYREF

  v1 = (unsigned __int16 **)((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAttributionClickBGEnter);
  *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
  *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v1 + 3));
  v3 = *((unsigned int *)a1 + 21);
  v4 = a1[9];
  v5 = *((unsigned int *)a1 + 20);
  v6 = *(_QWORD *)(*a1 + 456LL);
  *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = -1LL;
  *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
  v8 = CJsonSerializer::SerializeAttributionClickProperties(v6, v5, v4, v3);
  if ( v8 >= 0 )
  {
    *v1 = 0LL;
    *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL);
    v9 = *(const unsigned __int16 **)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    v10 = (const unsigned __int16 *)a1[5];
    v11 = (QueryStringSerializer *)a1[1];
    *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
    *(_QWORD *)(((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
    v8 = QueryStringSerializer::SerializeGPing(
           v11,
           v10,
           v9,
           (const unsigned __int16 *)((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL),
           v1 + 3);
    if ( v8 >= 0 )
    {
      v12 = CConnectedSearchTransport::_HttpRequest(*(_QWORD *)(*a1 + 216LL), 1LL, L"GET", *v1, 0LL, 0, a1[1], 0LL);
      v8 = v12;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        Template_zzq(v13, &ConnectedSearch_UploadPayload, &pszDefault, *v1, v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL);
  }
  v14 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    Template_qzz(v7, &ConnectedSearch_LogAttributionClickEventProcessingComplete, (unsigned int)v8, a1[1], a1[5]);
    v14 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v14 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAttributionClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v1 + 3));
}
