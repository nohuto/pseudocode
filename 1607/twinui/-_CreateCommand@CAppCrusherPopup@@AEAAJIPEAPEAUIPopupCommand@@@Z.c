/*
 * XREFs of ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1802883D0
 * Callers:
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1802886F0 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupCommandHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCAppCrusherPopup@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@AEAPEAV5@AEAP85@EAAJ12@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupCommandHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCAppCrusherPopup@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@@12@AEAPEAVCAppCrusherPopup@@AEAP84@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z @ 0x180287B2C (--$Make@UComObject@-1---$Callback@UIPopupCommandHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@PE.c)
 *     ??$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180287C54 (--$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 */

__int64 __fastcall CAppCrusherPopup::_CreateCommand(CAppCrusherPopup *this, __int64 a2, struct IPopupCommand **a3)
{
  unsigned int v3; // edi
  __int128 v4; // xmm0
  __int64 *UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z; // rax
  volatile int *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v11[4]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  CAppCrusherPopup *v14; // [rsp+70h] [rbp+30h] BYREF
  struct IPopupCommand *v15; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0;
  v14 = this;
  DWORD2(v12) = 0;
  *(_QWORD *)&v12 = CAppCrusherPopup::InvokeCommand;
  v4 = v12;
  *a3 = 0LL;
  v12 = v4;
  v11[0] = 10802;
  UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z = ___Make_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z(&v13, (__int64 *)&v14, &v12);
  v8 = *UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z;
  *UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z = 0LL;
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v9,
      v7);
  }
  v14 = (CAppCrusherPopup *)v8;
  Microsoft::WRL::Details::Make<CAppCrusherPopupCommand,unsigned int &,IPopupCommandHandler *>(
    &v15,
    v11,
    (__int64 *)&v14);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v15 )
    *a3 = v15;
  else
    return (unsigned int)-2147024882;
  return v3;
}
