/*
 * XREFs of ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x180321A84
 * Callers:
 *     _lambda_125487d8785cdf240d55adfa60c2c4c0_::operator() @ 0x18030AE54 (_lambda_125487d8785cdf240d55adfa60c2c4c0_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180321164 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18032407C (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1803241D8 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x1803245C4 (-_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x180324EE4 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x180324FBC (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAttributionClickProperties(
        CJsonSerializer *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  int v9; // ebx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // rax
  double v12; // xmm2_8
  __int64 v13; // rcx
  const unsigned __int16 *v14; // rax
  CJsonSerializer *v15; // rcx
  __int64 v16; // rcx
  struct Windows::Data::Json::IJsonObject *v18; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h]

  v18 = 0LL;
  v20 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v20,
         (__int64 *)&v18);
  if ( v9 >= 0 )
  {
    v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Name", L"PagePreview", v18);
    if ( v9 >= 0 )
    {
      v11 = (const unsigned __int16 *)CJsonSerializer::_InputMethodToString(v10, a2);
      v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Type", v11, v18);
      if ( v9 >= 0 )
      {
        v12 = (double)(int)a3;
        if ( a3 < 0 )
          v12 = v12 + 1.844674407370955e19;
        v9 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TS", v12, v18);
        if ( v9 >= 0 )
        {
          v14 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v13, a4);
          v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"ViewMode", v14, v18);
          if ( v9 >= 0 )
          {
            v9 = CJsonSerializer::_StringifyObject(v15, v18, a5);
            if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              Template_z(v16, &ConnectedSearch_LogAttributionClickJSONPayload, *a5);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v9;
}
