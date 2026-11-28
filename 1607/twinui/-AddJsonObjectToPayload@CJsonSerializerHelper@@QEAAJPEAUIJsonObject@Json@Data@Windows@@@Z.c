/*
 * XREFs of ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1803A2284
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18039CF2C (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddObjectToArray@CJsonSerializerHelper@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1803A2670 (-_AddObjectToArray@CJsonSerializerHelper@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray.c)
 */

__int64 __fastcall CJsonSerializerHelper::AddJsonObjectToPayload(
        CJsonSerializerHelper *this,
        struct Windows::Data::Json::IJsonObject *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CJsonSerializerHelper::_AddObjectToArray(this, a2, *(struct Windows::Data::Json::IJsonArray **)this);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
