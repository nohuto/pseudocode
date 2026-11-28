/*
 * XREFs of ?SynchronizeFrameInformation@CApplicationFrameService@@UEAAJPEAUIApplicationFrameProxy@@@Z @ 0x180105080
 * Callers:
 *     ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z @ 0x180079480 (-_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicat.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_FindFrameWrapper@V_lambda_d5c7cbbc439aa6a2a7ca836937602fed_@@@CApplicationFrameService@@AEAAJV_lambda_d5c7cbbc439aa6a2a7ca836937602fed_@@PEAPEAVCApplicationFrameWrapper@@@Z @ 0x18010465C (--$_FindFrameWrapper@V_lambda_d5c7cbbc439aa6a2a7ca836937602fed_@@@CApplicationFrameService@@AEAA.c)
 *     ?OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z @ 0x180104A60 (-OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ @ 0x180105BAC (-InternalRelease@-$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationFrameService::SynchronizeFrameInformation(
        CApplicationFrameService *this,
        __int64 (__fastcall ***a2)(__int64 a1, __int64 a2, __int64 *a3))
{
  int Frame; // ebx
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  struct IApplicationFrame *v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v7);
  Frame = CApplicationFrameService::_FindFrameWrapper<_lambda_d5c7cbbc439aa6a2a7ca836937602fed_>(
            (_QWORD *)this - 4,
            a2,
            &v7);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( Frame >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
    v5 = v7;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(v7 + 80));
    v8 = *(struct IApplicationFrame **)(v5 + 80);
    Frame = CApplicationFrameService::OnChromeOffsetsChanged((CApplicationFrameService *)((char *)this + 8), v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalRelease(&v7);
  return (unsigned int)Frame;
}
