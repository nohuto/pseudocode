/*
 * XREFs of _lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_::operator() @ 0x18020CA0C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1___::Run @ 0x1802142C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzzq @ 0x180217088 (Template_qzzq.c)
 *     Template_zzq @ 0x1802174B4 (Template_zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1802204E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x1802222B4 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_MET.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180225570 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_aa1db72f2bd7e2f73c6eed8a33a31ac1_::operator()(__int64 a1)
{
  unsigned __int64 v2; // r9
  UI_INPUT_METHOD v3; // r8d
  UI_SCROLL_DIRECTION v4; // edx
  CJsonSerializer *v5; // rcx
  const _EVENT_DESCRIPTOR *v6; // rdx
  unsigned __int64 v7; // rcx
  signed int v8; // edi
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  char v13; // al
  VIEWMODE viewMode; // [rsp+20h] [rbp-58h]
  unsigned __int64 ullTimeToLoadNext; // [rsp+28h] [rbp-50h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+40h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPropertiesJSON; // [rsp+58h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDetailArrowClickBGEnter);
  memset(&spszPropertiesJSON, 0, sizeof(spszPropertiesJSON));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(_DWORD *)(a1 + 88);
  v4 = *(_DWORD *)(a1 + 72);
  v5 = *(CJsonSerializer **)(*(_QWORD *)a1 + 456LL);
  ullTimeToLoadNext = *(_QWORD *)(a1 + 96);
  viewMode = *(_DWORD *)(a1 + 104);
  spszPropertiesJSON._cchStringData = -1LL;
  spszPropertiesJSON._cchStringDataCapacity = -1LL;
  v8 = CJsonSerializer::SerializeDetailArrowClickProperties(
         v5,
         v4,
         v3,
         v2,
         viewMode,
         ullTimeToLoadNext,
         &spszPropertiesJSON._pszStringData);
  if ( v8 >= 0 )
  {
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
    v9 = *(const wchar_t **)(a1 + 40);
    v10 = *(const wchar_t **)(a1 + 8);
    spszQueryString._cchStringData = -1LL;
    spszQueryString._cchStringDataCapacity = -1LL;
    v8 = QueryStringSerializer::SerializeGPing(
           v10,
           v9,
           spszPropertiesJSON._pszStringData,
           &spszQueryString._pszStringData);
    if ( v8 >= 0 )
    {
      v11 = CConnectedSearchTransport::_HttpRequest(
              *(CConnectedSearchTransport **)(*(_QWORD *)a1 + 216LL),
              Instrumentation_GPing,
              L"GET",
              spszQueryString._pszStringData,
              0LL,
              Default,
              *(const wchar_t **)(a1 + 8),
              0LL);
      v8 = v11;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        Template_zzq(v12, &ConnectedSearch_UploadPayload, pszStatus, spszQueryString._pszStringData, v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  v13 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
  {
    Template_qzzq(v7, v6, v8, *(const wchar_t **)(a1 + 8), *(const wchar_t **)(a1 + 40), *(_DWORD *)(a1 + 72));
    v13 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  }
  if ( (v13 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogDetailArrowClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
}
