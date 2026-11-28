/*
 * XREFs of _lambda_cafdc4380dd9fdba715c2529bf7bdc89_::operator() @ 0x18027F8B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cafdc4380dd9fdba715c2529bf7bdc89___::Run @ 0x180280690 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cafdc4380dd9fdba715c2529bf7bdc89___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cafdc4380dd9fdba715c2529bf7bdc89_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IFullScreenPositionerPrivateNotification> unmarshaledTabletModePositioner; // [rsp+40h] [rbp+8h] BYREF

  unmarshaledTabletModePositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&unmarshaledTabletModePositioner);
  v2 = CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface *)a1,
         &GUID_c0d2dfdf_8b97_41f6_9f0c_13247f43abb8,
         (void **)&unmarshaledTabletModePositioner.ptr_,
         0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = unmarshaledTabletModePositioner.ptr_->VisibleFullScreenViewChanged(
           unmarshaledTabletModePositioner.ptr_,
           *(IApplicationView **)(a1 + 8),
           *(IApplicationView **)(a1 + 16));
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 666;
  }
  else
  {
    v4 = 665;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    v2);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&unmarshaledTabletModePositioner);
  return v3;
}
