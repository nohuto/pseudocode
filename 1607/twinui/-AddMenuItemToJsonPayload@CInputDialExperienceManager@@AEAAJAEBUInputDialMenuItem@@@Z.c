/*
 * XREFs of ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18039CF2C
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18039F8E0 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180321164 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1803A2284 (-AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1803A22C0 (-CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@.c)
 *     ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1803A23BC (-CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::AddMenuItemToJsonPayload(
        CJsonSerializerHelper **this,
        const struct InputDialMenuItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  struct Windows::Data::Json::IJsonObject *v10[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v10[1] = (struct Windows::Data::Json::IJsonObject *)-2LL;
  v10[0] = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v12,
         (__int64 *)v10);
  v5 = v4;
  v12 = 0LL;
  if ( v4 >= 0 )
  {
    v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[50], L"EventType", L"AddItem", v10[0]);
    v5 = v4;
    if ( v4 >= 0 )
    {
      if ( *((_QWORD *)a2 + 3) )
      {
        v7 = (const unsigned __int16 *)((char *)a2 + 8);
        if ( *((_QWORD *)a2 + 4) >= 8uLL )
          v7 = *(const unsigned __int16 **)v7;
        v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[50], L"TextIcon", v7, v10[0]);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 1121LL;
          goto LABEL_22;
        }
      }
      else
      {
        v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
               this[50],
               L"ImageIconWidth",
               (double)*((int *)a2 + 24),
               v10[0]);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 1127LL;
          goto LABEL_22;
        }
        v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
               this[50],
               L"ImageIconHeight",
               (double)*((int *)a2 + 25),
               v10[0]);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 1130LL;
          goto LABEL_22;
        }
      }
      v8 = (const unsigned __int16 *)((char *)a2 + 40);
      if ( *((_QWORD *)a2 + 8) >= 8uLL )
        v8 = *(const unsigned __int16 **)v8;
      v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[50], L"TextContent", v8, v10[0]);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(this[50], L"Id", (double)*(int *)a2, v10[0]);
        v5 = v4;
        if ( v4 >= 0 )
        {
          v4 = CJsonSerializerHelper::AddJsonObjectToPayload(this[50], v10[0]);
          v5 = v4;
          if ( v4 >= 0 )
          {
            v5 = 0;
            goto LABEL_24;
          }
          v6 = 1140LL;
        }
        else
        {
          v6 = 1138LL;
        }
      }
      else
      {
        v6 = 1135LL;
      }
    }
    else
    {
      v6 = 1115LL;
    }
  }
  else
  {
    v6 = 1113LL;
  }
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v5;
}
