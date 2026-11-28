/*
 * XREFs of _lambda_3800f917df4408ed59427c6f73458714_::operator() @ 0x18020BF28
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3800f917df4408ed59427c6f73458714___::Run @ 0x1802141B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3800f917df4408ed59427c6f73458714___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzzqzzq @ 0x18021716C (Template_qzzqzzq.c)
 *     Template_zzq @ 0x1802174B4 (Template_zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1802204E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180222110 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180225570 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_3800f917df4408ed59427c6f73458714_::operator()(__int64 a1)
{
  VIEWMODE v2; // r9d
  unsigned __int64 v3; // r8
  CJsonSerializer *v4; // rcx
  UI_INPUT_METHOD v5; // edx
  const _EVENT_DESCRIPTOR *v6; // rdx
  unsigned __int64 v7; // rcx
  signed int v8; // edi
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  char v13; // al
  IViewportData *pViewportData; // [rsp+20h] [rbp-68h]
  wchar_t *pszImpressionGuid; // [rsp+30h] [rbp-58h]
  const wchar_t *v16; // [rsp+38h] [rbp-50h]
  unsigned int v17; // [rsp+40h] [rbp-48h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+50h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPropertiesJSON; // [rsp+68h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogLocalClickEventBGEnter);
  memset(&spszPropertiesJSON, 0, sizeof(spszPropertiesJSON));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
  v2 = *(_DWORD *)(a1 + 96);
  v3 = *(_QWORD *)(a1 + 72);
  v4 = *(CJsonSerializer **)(*(_QWORD *)a1 + 456LL);
  pViewportData = *(IViewportData **)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 80);
  spszPropertiesJSON._cchStringData = -1LL;
  spszPropertiesJSON._cchStringDataCapacity = -1LL;
  v8 = CJsonSerializer::SerializeClickEventProperties(v4, v5, v3, v2, pViewportData, &spszPropertiesJSON._pszStringData);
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
    Template_qzzqzzq(
      v7,
      v6,
      v8,
      *(const wchar_t **)(a1 + 8),
      *(const wchar_t **)(a1 + 40),
      *(_DWORD *)(a1 + 80),
      pszImpressionGuid,
      v16,
      v17);
    v13 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  }
  if ( (v13 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogLocalClickEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
}
