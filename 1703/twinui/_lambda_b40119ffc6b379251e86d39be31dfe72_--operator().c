/*
 * XREFs of _lambda_b40119ffc6b379251e86d39be31dfe72_::operator() @ 0x18020CBB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b40119ffc6b379251e86d39be31dfe72___::Run @ 0x180214360 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b40119ffc6b379251e86d39be31dfe72___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     Template_qzz @ 0x180216FB4 (Template_qzz.c)
 *     Template_zzq @ 0x1802174B4 (Template_zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1802204E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x180221E70 (-SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAP.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180225570 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_b40119ffc6b379251e86d39be31dfe72_::operator()(const wchar_t **a1)
{
  VIEWMODE v2; // r9d
  unsigned __int64 v3; // r8
  UI_INPUT_METHOD v4; // edx
  CJsonSerializer *v5; // rcx
  unsigned __int64 v6; // rcx
  signed int v7; // edi
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rcx
  unsigned int v10; // eax
  unsigned __int64 v11; // rcx
  char v12; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+40h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPropertiesJSON; // [rsp+58h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAttributionClickBGEnter);
  memset(&spszPropertiesJSON, 0, sizeof(spszPropertiesJSON));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
  v2 = *((_DWORD *)a1 + 21);
  v3 = (unsigned __int64)a1[9];
  v4 = *((_DWORD *)a1 + 20);
  v5 = (CJsonSerializer *)*((_QWORD *)*a1 + 57);
  spszPropertiesJSON._cchStringData = -1LL;
  spszPropertiesJSON._cchStringDataCapacity = -1LL;
  v7 = CJsonSerializer::SerializeAttributionClickProperties(v5, v4, v3, v2, &spszPropertiesJSON._pszStringData);
  if ( v7 >= 0 )
  {
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
    v8 = a1[5];
    v9 = a1[1];
    spszQueryString._cchStringData = -1LL;
    spszQueryString._cchStringDataCapacity = -1LL;
    v7 = QueryStringSerializer::SerializeGPing(
           v9,
           v8,
           spszPropertiesJSON._pszStringData,
           &spszQueryString._pszStringData);
    if ( v7 >= 0 )
    {
      v10 = CConnectedSearchTransport::_HttpRequest(
              *((CConnectedSearchTransport **)*a1 + 27),
              Instrumentation_GPing,
              L"GET",
              spszQueryString._pszStringData,
              0LL,
              Default,
              a1[1],
              0LL);
      v7 = v10;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        Template_zzq(v11, &ConnectedSearch_UploadPayload, pszStatus, spszQueryString._pszStringData, v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  v12 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
  {
    Template_qzz(v6, &ConnectedSearch_LogAttributionClickEventProcessingComplete, v7, a1[1], a1[5]);
    v12 = Microsoft_Windows_Immersive_ShellEnableBits[0];
  }
  if ( (v12 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogAttributionClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
}
