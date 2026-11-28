/*
 * XREFs of ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180484AC4
 * Callers:
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x180484D30 (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupCommandHandler@@VCWakeUI@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCWakeUI@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@AEAPEAV5@AEAP85@EAAJ12@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupCommandHandler@@VCWakeUI@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCWakeUI@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@@12@AEAPEAVCWakeUI@@AEAP84@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z @ 0x180483C8C (--$Make@UComObject@-1---$Callback@UIPopupCommandHandler@@VCWakeUI@@PEAUIPopupWindow@@PEAUIPopupC.c)
 *     ??$Make@VCWakeUIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUIPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180483D78 (--$Make@VCWakeUIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 */

__int64 __fastcall CWakeUI::_CreateCommand(CWakeUI *this, int a2, struct IPopupCommand **a3)
{
  unsigned int v3; // edi
  __int128 v4; // xmm0
  __int64 *UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCWakeUI__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z; // rax
  volatile int *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  struct IPopupCommand **v10; // rax
  struct IPopupCommand *v11; // rsi
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  struct IPopupCommand *v18; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  LODWORD(v18) = a2;
  DWORD2(v17) = 0;
  *(_QWORD *)&v17 = CWakeUI::OnDismissEvent;
  v4 = v17;
  *(_QWORD *)&v17 = this;
  *a3 = 0LL;
  v16 = v4;
  UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCWakeUI__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z = ___Make_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCWakeUI__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z(&v14, (__int64 *)&v17, &v16);
  v8 = *UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCWakeUI__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z;
  *UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCWakeUI__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCWakeUI__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCWakeUI__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z = 0LL;
  v9 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v9,
      v7);
  }
  *(_QWORD *)&v17 = v8;
  v10 = (struct IPopupCommand **)Microsoft::WRL::Details::Make<CWakeUIPopupCommand,unsigned int &,IPopupCommandHandler *>(
                                   &v15,
                                   (int *)&v18,
                                   (__int64 *)&v17);
  v11 = *v10;
  *v10 = 0LL;
  v12 = v15;
  v18 = v11;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v11 )
  {
    v18 = 0LL;
    *a3 = v11;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  return v3;
}
