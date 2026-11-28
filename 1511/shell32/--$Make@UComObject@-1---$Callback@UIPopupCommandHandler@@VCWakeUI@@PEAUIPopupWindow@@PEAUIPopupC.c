/*
 * XREFs of ??$Make@UComObject@?1???$Callback@UIPopupCommandHandler@@VCWakeUI@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCWakeUI@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@AEAPEAV5@AEAP85@EAAJ12@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupCommandHandler@@VCWakeUI@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCWakeUI@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@@12@AEAPEAVCWakeUI@@AEAP84@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z @ 0x18048A484
 * Callers:
 *     ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18048B51C (-_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015A7E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18027905C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23.c)
 */

volatile signed __int32 **__fastcall ___Make_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCWakeUI__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z(
        volatile signed __int32 **a1,
        __int64 *a2,
        __int128 *a3)
{
  char *v6; // rax
  char *v7; // rbx
  __int128 v8; // xmm6
  __int64 v9; // rdi

  *a1 = 0LL;
  v6 = (char *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v6);
    *((_QWORD *)v7 + 2) = v9;
    *(_QWORD *)v7 = &`Microsoft::WRL::Callback<IPopupCommandHandler,CWakeUI,IPopupWindow *,IPopupCommand *>'::`2'::ComObject::`vftable';
    *(_OWORD *)(v7 + 24) = v8;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = (volatile signed __int32 *)v7;
  }
  return a1;
}
