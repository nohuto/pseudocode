/*
 * XREFs of ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x180321ED8
 * Callers:
 *     _lambda_86b3531221be1403ce7c65ece33c0093_::operator() @ 0x18030B6C0 (_lambda_86b3531221be1403ce7c65ece33c0093_--operator().c)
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

__int64 __fastcall CJsonSerializer::SerializeDetailArrowClickProperties(
        CJsonSerializer *a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned __int16 **a7)
{
  int v11; // ebx
  const unsigned __int16 *v12; // r8
  __int64 v13; // rcx
  const unsigned __int16 *v14; // rax
  double v15; // xmm2_8
  __int64 v16; // rcx
  const unsigned __int16 *v17; // rax
  double v18; // xmm2_8
  CJsonSerializer *v19; // rcx
  __int64 v20; // rcx
  struct Windows::Data::Json::IJsonObject *v22; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h]

  v22 = 0LL;
  v24 = 0LL;
  *a7 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v24,
          (__int64 *)&v22);
  if ( v11 >= 0 )
  {
    v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Name", L"ImageOverlay", v22);
    if ( v11 >= 0 )
    {
      v12 = L"Next";
      if ( a2 == 1 )
        v12 = L"Previous";
      v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Meta", v12, v22);
      if ( v11 >= 0 )
      {
        v14 = (const unsigned __int16 *)CJsonSerializer::_InputMethodToString(v13, a3);
        v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Type", v14, v22);
        if ( v11 >= 0 )
        {
          v15 = (double)(int)a4;
          if ( a4 < 0 )
            v15 = v15 + 1.844674407370955e19;
          v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TS", v15, v22);
          if ( v11 >= 0 )
          {
            v17 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v16, a5);
            v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"ViewMode", v17, v22);
            if ( v11 >= 0 )
            {
              v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Result", L"SameIG", v22);
              if ( v11 >= 0 )
              {
                v18 = (double)(int)a6;
                if ( a6 < 0 )
                  v18 = v18 + 1.844674407370955e19;
                v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TimeToLoadNext", v18, v22);
                if ( v11 >= 0 )
                {
                  v11 = CJsonSerializer::_StringifyObject(v19, v22, a7);
                  if ( v11 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    Template_z(v20, &ConnectedSearch_LogDetailArrowClickJSONPayload, *a7);
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v11;
}
