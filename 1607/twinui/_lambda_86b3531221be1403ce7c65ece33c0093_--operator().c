/*
 * XREFs of _lambda_86b3531221be1403ce7c65ece33c0093_::operator() @ 0x18030B6C0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_86b3531221be1403ce7c65ece33c0093_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313790 (-Run@-$CTaskWrapper@V_lambda_86b3531221be1403ce7c65ece33c0093_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_qzzq @ 0x180316690 (Template_qzzq.c)
 *     Template_zzq @ 0x180316ACC (Template_zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x180321ED8 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_MET.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180325278 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_86b3531221be1403ce7c65ece33c0093_::operator()(__int64 a1)
{
  _QWORD *v1; // rbp
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edx
  int v8; // ecx
  int v9; // edi
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // rdx
  QueryStringSerializer *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  char v15; // al
  unsigned __int16 **v16; // [rsp+50h] [rbp+50h]
  _BYTE v17[48]; // [rsp+B0h] [rbp+B0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDetailArrowClickBGEnter);
  *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
  *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v1 + 3));
  v3 = *(_QWORD *)(a1 + 80);
  v4 = *(unsigned int *)(a1 + 88);
  v5 = *(unsigned int *)(a1 + 72);
  v6 = *(_QWORD *)(*(_QWORD *)a1 + 456LL);
  LODWORD(v16) = *(_DWORD *)(a1 + 104);
  *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = -1LL;
  *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
  v9 = CJsonSerializer::SerializeDetailArrowClickProperties(v6, v5, v4, v3);
  if ( v9 >= 0 )
  {
    *v1 = 0LL;
    *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL);
    v10 = *(const unsigned __int16 **)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    v11 = *(const unsigned __int16 **)(a1 + 40);
    v12 = *(QueryStringSerializer **)(a1 + 8);
    *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
    *(_QWORD *)(((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
    v9 = QueryStringSerializer::SerializeGPing(
           v12,
           v11,
           v10,
           (const unsigned __int16 *)((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL),
           v16);
    if ( v9 >= 0 )
    {
      v13 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*(_QWORD *)a1 + 216LL),
              1LL,
              L"GET",
              *v1,
              0LL,
              0,
              *(_QWORD *)(a1 + 8),
              0LL);
      v9 = v13;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        Template_zzq(v14, &ConnectedSearch_UploadPayload, &pszDefault, *v1, v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFC0uLL);
  }
  v15 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    Template_qzzq(v8, v7, v9, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 72));
    v15 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v15 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDetailArrowClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v1 + 3));
}
