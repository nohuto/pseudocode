/*
 * XREFs of ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x180292858
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180287250 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x18028A34C (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_StringifyJsonArray@CJsonSerializerHelper@@AEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x180292B0C (-_StringifyJsonArray@CJsonSerializerHelper@@AEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializerHelper::GetPayload(CJsonSerializerHelper *this, wchar_t **ppszJsonPayload)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CJsonSerializerHelper::_StringifyJsonArray(this, this->_jsonArray.ptr_, ppszJsonPayload);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1Cu,
      "shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v2);
  return v3;
}
