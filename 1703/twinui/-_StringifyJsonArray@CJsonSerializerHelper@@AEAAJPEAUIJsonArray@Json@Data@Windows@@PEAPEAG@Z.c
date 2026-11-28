/*
 * XREFs of ?_StringifyJsonArray@CJsonSerializerHelper@@AEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1802A86A0
 * Callers:
 *     ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x1802A83EC (-GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJsonSerializerHelper::_StringifyJsonArray(
        CJsonSerializerHelper *this,
        Windows::Data::Json::IJsonArray *pJsonArray,
        wchar_t **ppszJsonPayload)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  Windows::Data::Json::IJsonValue *ptr; // rbx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v10; // edx
  void *v11; // rcx
  unsigned __int64 v12; // r9
  HRESULT v13; // eax
  unsigned __int64 v15; // [rsp+20h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::Wrappers::HString hstrPayload; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> spArrayValue; // [rsp+68h] [rbp+28h] BYREF

  *ppszJsonPayload = 0LL;
  spArrayValue.ptr_ = 0LL;
  hstrPayload.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spArrayValue);
  v5 = pJsonArray->QueryInterface(pJsonArray, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, (void **)&spArrayValue);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 107;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v5);
    goto LABEL_10;
  }
  ptr = spArrayValue.ptr_;
  WindowsDeleteString(hstrPayload.hstr_);
  hstrPayload.hstr_ = 0LL;
  v5 = ptr->Stringify(ptr, &hstrPayload.hstr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 108;
    goto LABEL_5;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(hstrPayload.hstr_, 0LL);
  v12 = -1LL;
  do
    ++v12;
  while ( StringRawBuffer[v12] );
  v13 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, StringRawBuffer, v12, v15, ppszJsonPayload);
  v6 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6Du,
      "shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v13);
LABEL_10:
  WindowsDeleteString(hstrPayload.hstr_);
  hstrPayload.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spArrayValue);
  return v6;
}
