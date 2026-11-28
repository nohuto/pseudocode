/*
 * XREFs of ??$Make@UComObject@?1???$Callback@UIPopupCommandHandler@@VCActivationErrorPopup@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCActivationErrorPopup@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@AEAPEAV5@AEAP85@EAAJ12@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupCommandHandler@@VCActivationErrorPopup@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCActivationErrorPopup@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@@12@AEAPEAVCActivationErrorPopup@@AEAP84@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z @ 0x1802827B8
 * Callers:
 *     ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180284088 (-_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180282D6C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23.c)
 */

__int64 *__fastcall ___Make_UComObject__1____Callback_UIPopupCommandHandler__VCActivationErrorPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCActivationErrorPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCActivationErrorPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCActivationErrorPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCActivationErrorPopup__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3)
{
  char *v6; // rax
  char *v7; // rbx
  __int128 v8; // xmm6
  __int64 v9; // rdi
  volatile int *v10; // rdx

  *a1 = 0LL;
  v6 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v6);
    *((_QWORD *)v7 + 2) = v9;
    *(_QWORD *)v7 = &`Microsoft::WRL::Callback<IPopupCommandHandler,CActivationErrorPopup,IPopupWindow *,IPopupCommand *>'::`2'::ComObject::`vftable';
    *(_OWORD *)(v7 + 24) = v8;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v10);
    *a1 = (__int64)v7;
  }
  return a1;
}
