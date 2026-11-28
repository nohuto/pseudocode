/*
 * XREFs of _lambda_4de2082f8d92723017ebdb5676c04982_::operator() @ 0x1801A452C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982___::Run @ 0x1801A4B60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_4de2082f8d92723017ebdb5676c04982_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher> crusher; // [rsp+40h] [rbp+8h] BYREF

  crusher.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&crusher);
  v2 = CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface *)a1,
         &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
         (void **)&crusher.ptr_,
         0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = crusher.ptr_->CloseApp(
           crusher.ptr_,
           *(IImmersiveApplication **)(a1 + 8),
           *(APPCRUSHER_INPUT *)(a1 + 16),
           *(APPCRUSHER_SOURCE *)(a1 + 20),
           *(APPCRUSHER_CLOSE_OPTIONS *)(a1 + 24));
    v3 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x85u,
        "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        v4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x85u,
      "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      v2);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&crusher);
  return v3;
}
