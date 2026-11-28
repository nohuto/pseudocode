/*
 * XREFs of ?WindowArrangementOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180463510
 * Callers:
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804589E8 (-InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VWindowArrangementOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVWindowArrangementOperation@@@Z @ 0x180462B48 (--$MakeAndInitialize@VWindowArrangementOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVWindowArr.c)
 */

__int64 __fastcall WindowArrangementOperation_CreateInstance(const _GUID *ppv, void **riid)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<WindowArrangementOperation> operation; // [rsp+30h] [rbp+8h] BYREF

  *riid = 0LL;
  operation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<WindowArrangementOperation,WindowArrangementOperation>(&operation.ptr_);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = operation.ptr_->QueryInterface(operation.ptr_, &GUID_521214fe_07d7_470b_b6f3_b9d2354cae32, riid);
    v4 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xE1u,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
        v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xE0u,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
  return v4;
}
