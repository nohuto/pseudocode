/*
 * XREFs of ?IsPayloadPresent@CJsonSerializerHelper@@QEAAJPEA_N@Z @ 0x1802A8424
 * Callers:
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1802A28E0 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CJsonSerializerHelper::IsPayloadPresent(CJsonSerializerHelper *this, bool *isPayloadPresent)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int size; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *> > payload; // [rsp+48h] [rbp+10h] BYREF

  *isPayloadPresent = 0;
  payload.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&payload);
  v4 = this->_jsonArray.ptr_->QueryInterface(
         this->_jsonArray.ptr_,
         &GUID_d44662bc_dce3_59a8_9272_4b210f33908b,
         (void **)&payload);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = payload.ptr_->get_Size(payload.ptr_, &size);
    v5 = v4;
    if ( v4 >= 0 )
    {
      *isPayloadPresent = size != 0;
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 48;
  }
  else
  {
    v6 = 46;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
    v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&payload);
  return v5;
}
